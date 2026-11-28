/*
 * XREFs of NlsSetSingleOverride @ 0x1800EDB60
 * Callers:
 *     NlsClearUserOverrides @ 0x1800ED8F4 (NlsClearUserOverrides.c)
 * Callees:
 *     GetCalendarInfoWorker @ 0x18001E330 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     OpenRegistryInternationalKey @ 0x18002BBD0 (OpenRegistryInternationalKey.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     SetLocaleInfoHelper @ 0x1800EE508 (SetLocaleInfoHelper.c)
 */

NTSTATUS __fastcall NlsSetSingleOverride(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edx
  int v5; // r9d
  NTSTATUS result; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  const WCHAR *v12; // rdi
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  HANDLE v17; // rbx
  HANDLE KeyHandle; // [rsp+40h] [rbp-D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-D0h] BYREF
  _WORD v20[80]; // [rsp+60h] [rbp-B8h] BYREF

  if ( a2 - 31 > 1 && a2 != 4102
    || (v4 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40)
                                 + 2LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 32) + 124LL) + 1)),
        v4 == 1) )
  {
    v7 = a2;
    LODWORD(v7) = a2 | 0x80000000;
    result = GetLocaleInfoHelper(a1, v7, v20, 80);
  }
  else
  {
    switch ( a2 )
    {
      case 0x1Fu:
        v5 = 5;
        break;
      case 0x20u:
        v5 = 6;
        break;
      case 0x1006u:
        v5 = 47;
        break;
      default:
        v5 = (int)KeyHandle;
        break;
    }
    result = GetCalendarInfoWorker(a1, v4, 0LL, v5 | 0x80000000, v20, 80, 0LL);
  }
  if ( result )
  {
    result = SetLocaleInfoHelper(a1, a2, v20);
    if ( !result )
    {
      if ( a2 > 0x17 )
      {
        v13 = a2 - 24;
        if ( v13 )
        {
          v14 = v13 - 16;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 39;
              if ( v16 )
              {
                if ( v16 != 1 )
                  return result;
                v12 = L"sNegativeSign";
              }
              else
              {
                v12 = L"sPositiveSign";
              }
            }
            else
            {
              v12 = L"s2359";
            }
          }
          else
          {
            v12 = L"s1159";
          }
        }
        else
        {
          v12 = L"sMonGrouping";
        }
      }
      else if ( a2 == 23 )
      {
        v12 = L"sMonThousandSep";
      }
      else
      {
        v8 = a2 - 14;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 4;
              if ( v11 )
              {
                if ( v11 != 2 )
                  return result;
                v12 = L"sMonDecimalSep";
              }
              else
              {
                v12 = L"sCurrency";
              }
            }
            else
            {
              v12 = L"sGrouping";
            }
          }
          else
          {
            v12 = L"sThousand";
          }
        }
        else
        {
          v12 = L"sDecimal";
        }
      }
      KeyHandle = 0LL;
      result = OpenRegistryInternationalKey(&KeyHandle, 0x2001Fu);
      if ( result )
      {
        v17 = KeyHandle;
        RtlInitUnicodeString(&DestinationString, v12);
        NtDeleteValueKey(v17, &DestinationString);
        return NtClose(KeyHandle);
      }
    }
  }
  return result;
}
