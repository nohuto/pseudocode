/*
 * XREFs of CreateFqbnString @ 0x1C01BD720
 * Callers:
 *     GetAttribute @ 0x1C01BD98C (GetAttribute.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     RtlUShortAdd @ 0x1C01BC294 (RtlUShortAdd.c)
 *     UShortToUnicodeString @ 0x1C01BDF2C (UShortToUnicodeString.c)
 */

__int64 __fastcall CreateFqbnString(__int64 *a1, _UNICODE_STRING **a2)
{
  UNICODE_STRING v2; // xmm0
  unsigned __int64 v3; // r14
  NTSTATUS appended; // ebx
  unsigned int v6; // eax
  USHORT v7; // si
  size_t v8; // rbx
  _UNICODE_STRING *PoolWithTag; // rax
  _UNICODE_STRING *v10; // rdi
  USHORT pusResult[4]; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING v13; // [rsp+28h] [rbp-38h] BYREF
  UNICODE_STRING Source; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  int v16; // [rsp+50h] [rbp-10h]

  v2 = *(UNICODE_STRING *)(a1 + 1);
  v3 = *a1;
  v15 = 0LL;
  v16 = 0;
  *(_DWORD *)(&v13.MaximumLength + 1) = 0;
  Source = v2;
  pusResult[0] = _mm_cvtsi128_si32((__m128i)v2);
  appended = RtlUShortAdd(pusResult[0], 0x32u, pusResult);
  if ( appended >= 0 )
  {
    v7 = pusResult[0];
    v6 = pusResult[0] + 16;
    appended = 0;
  }
  else
  {
    v6 = *(_DWORD *)pusResult;
    v7 = pusResult[0];
  }
  if ( appended >= 0 )
  {
    v8 = v6;
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x41706445u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v8);
      v10->MaximumLength = v7;
      v10->Buffer = (PWCH)&v10[1];
      v10->Length = 0;
      v13.Buffer = (PWCH)&v15;
      *(_DWORD *)&v13.Length = 786432;
      appended = RtlAppendUnicodeStringToString(v10, &Source);
      if ( appended >= 0 )
      {
        appended = RtlAppendUnicodeToString(v10, L"\\");
        if ( appended >= 0 )
        {
          UShortToUnicodeString(HIWORD(v3), &v13);
          appended = RtlAppendUnicodeStringToString(v10, &v13);
          if ( appended >= 0 )
          {
            appended = RtlAppendUnicodeToString(v10, L".");
            if ( appended >= 0 )
            {
              UShortToUnicodeString(HIDWORD(v3), &v13);
              appended = RtlAppendUnicodeStringToString(v10, &v13);
              if ( appended >= 0 )
              {
                appended = RtlAppendUnicodeToString(v10, L".");
                if ( appended >= 0 )
                {
                  UShortToUnicodeString(v3 >> 16, &v13);
                  appended = RtlAppendUnicodeStringToString(v10, &v13);
                  if ( appended >= 0 )
                  {
                    appended = RtlAppendUnicodeToString(v10, L".");
                    if ( appended >= 0 )
                    {
                      UShortToUnicodeString((unsigned __int16)v3, &v13);
                      appended = RtlAppendUnicodeStringToString(v10, &v13);
                      if ( appended >= 0 )
                      {
                        *a2 = v10;
                        v10 = 0LL;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      if ( v10 )
        ExFreePoolWithTag(v10, 0);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)appended;
}
