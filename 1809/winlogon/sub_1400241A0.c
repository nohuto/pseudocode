/*
 * XREFs of sub_1400241A0 @ 0x1400241A0
 * Callers:
 *     sub_140023FF4 @ 0x140023FF4 (sub_140023FF4.c)
 * Callees:
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1400241A0(PWSTR *a1, const WCHAR *a2, const WCHAR *a3)
{
  WCHAR *v6; // rcx
  __int64 v7; // rbx
  signed __int64 v8; // rdi
  WCHAR *v9; // rax
  WCHAR v10; // cx
  _UNICODE_STRING *v11; // r8
  _UNICODE_STRING v13; // [rsp+30h] [rbp-2048h] BYREF
  _UNICODE_STRING v14; // [rsp+40h] [rbp-2038h] BYREF
  WCHAR v15[4116]; // [rsp+50h] [rbp-2028h] BYREF

  if ( *a1 && a2 && *a2 && RtlInitUnicodeStringEx(&v14, a2) >= 0 )
  {
    v6 = *a1;
    v13.Buffer = v15;
    *(_DWORD *)&v13.Length = 0x20000000;
    RtlQueryEnvironmentVariable_U(v6, &v14, &v13);
    if ( a3 && *a3 )
    {
      if ( CompareStringW(0x7Fu, 1u, a2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, a2, -1, L"TMP", -1) == 2 )
      {
        if ( !GetShortPathNameW(a3, v15, 0x1000u) )
          sub_14002B870(v15, 4096LL, a3);
      }
      else
      {
        v7 = 4096LL;
        v8 = (char *)a3 - (char *)v15;
        v9 = v15;
        while ( v7 != -2147479550 )
        {
          v10 = *(WCHAR *)((char *)v9 + v8);
          if ( !v10 )
            break;
          *v9++ = v10;
          if ( !--v7 )
          {
            --v9;
            break;
          }
        }
        *v9 = 0;
      }
      if ( RtlInitUnicodeStringEx(&v13, v15) < 0 )
        return 0LL;
      v11 = &v13;
    }
    else
    {
      v11 = 0LL;
    }
    if ( RtlSetEnvironmentVariable(a1, &v14, v11) >= 0 )
      return 1LL;
  }
  return 0LL;
}
