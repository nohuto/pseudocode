/*
 * XREFs of NlsSetSingleOverride @ 0x1800C3C00
 * Callers:
 *     NlsClearUserOverrides @ 0x1800C3990 (NlsClearUserOverrides.c)
 * Callees:
 *     GetCalendarInfoWorker @ 0x18003B250 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     OpenRegistryInternationalKey @ 0x180044B10 (OpenRegistryInternationalKey.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     SetLocaleInfoHelper @ 0x1800C4730 (SetLocaleInfoHelper.c)
 */

NTSTATUS __fastcall NlsSetSingleOverride(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // r9d
  NTSTATUS result; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  const WCHAR *v13; // rdi
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  HANDLE v18; // rbx
  HANDLE KeyHandle; // [rsp+40h] [rbp-D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-D0h] BYREF
  wchar_t v21[80]; // [rsp+60h] [rbp-B8h] BYREF

  if ( a2 - 31 > 1 && a2 != 4102
    || (v5 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40)
                                 + 2LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 32) + 124LL) + 1)),
        (_DWORD)v5 == 1) )
  {
    v8 = a2;
    LODWORD(v8) = a2 | 0x80000000;
    result = GetLocaleInfoHelper(a1, v8, v21, 80);
  }
  else
  {
    switch ( a2 )
    {
      case 0x1Fu:
        v6 = 5;
        break;
      case 0x20u:
        v6 = 6;
        break;
      case 0x1006u:
        v6 = 47;
        break;
      default:
        v6 = (int)KeyHandle;
        break;
    }
    result = GetCalendarInfoWorker(a1, v5, a3, v6 | 0x80000000, v21, 80, 0LL);
  }
  if ( result )
  {
    result = SetLocaleInfoHelper(a1, a2, v21);
    if ( !result )
    {
      if ( a2 > 0x17 )
      {
        v14 = a2 - 24;
        if ( v14 )
        {
          v15 = v14 - 16;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 39;
              if ( v17 )
              {
                if ( v17 != 1 )
                  return result;
                v13 = L"sNegativeSign";
              }
              else
              {
                v13 = L"sPositiveSign";
              }
            }
            else
            {
              v13 = L"s2359";
            }
          }
          else
          {
            v13 = L"s1159";
          }
        }
        else
        {
          v13 = L"sMonGrouping";
        }
      }
      else if ( a2 == 23 )
      {
        v13 = L"sMonThousandSep";
      }
      else
      {
        v9 = a2 - 14;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 4;
              if ( v12 )
              {
                if ( v12 != 2 )
                  return result;
                v13 = L"sMonDecimalSep";
              }
              else
              {
                v13 = L"sCurrency";
              }
            }
            else
            {
              v13 = L"sGrouping";
            }
          }
          else
          {
            v13 = L"sThousand";
          }
        }
        else
        {
          v13 = L"sDecimal";
        }
      }
      KeyHandle = 0LL;
      result = OpenRegistryInternationalKey(&KeyHandle, 0x2001Fu);
      if ( result )
      {
        v18 = KeyHandle;
        RtlInitUnicodeString(&DestinationString, v13);
        NtDeleteValueKey(v18, &DestinationString);
        return NtClose(KeyHandle);
      }
    }
  }
  return result;
}
