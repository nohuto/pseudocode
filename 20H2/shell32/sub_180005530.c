/*
 * XREFs of sub_180005530 @ 0x180005530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180005658 @ 0x180005658 (sub_180005658.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18026320C @ 0x18026320C (sub_18026320C.c)
 *     sub_180263EB0 @ 0x180263EB0 (sub_180263EB0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180005530(__int64 a1, __int64 a2, LPCWCH *a3)
{
  int v4; // ebx
  __int64 v6; // rcx
  LPCWCH v7; // rax
  const WCHAR *v8; // rcx
  __int64 v9; // rax
  WCHAR *v10; // rdx
  __int64 i; // r9
  WCHAR v12; // r10
  __int64 v13; // rdi
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  v4 = sub_180005658(a2, &v15);
  if ( v4 >= 0 )
  {
    lpString1 = 0LL;
    CoTaskMemFree(0LL);
    v4 = sub_18026320C(v15, &lpString1);
    if ( v4 >= 0 )
    {
      if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2
        || (unsigned int)api_ms_win_shcore_path_l1_1_0_170(lpString1) )
      {
        v4 = -2147467263;
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"%1,-0", -1, 0) == 2
             || (unsigned __int8)sub_180263EB0(v6, v15, lpString1) )
      {
        *a3 = 0LL;
        if ( is_mul_ok(0x11uLL, 2uLL) )
        {
          v8 = (const WCHAR *)CoTaskMemAlloc(0x22uLL);
          *a3 = v8;
          if ( v8 )
          {
            v4 = 0;
            v9 = 17LL;
            v10 = (WCHAR *)v8;
            for ( i = 0LL; --v9; ++i )
            {
              v12 = *(WCHAR *)((char *)v10 + (char *)L"imageres.dll,-15" - (char *)v8);
              if ( !v12 )
                break;
              *v10++ = v12;
            }
            *v10 = 0;
            v13 = 17 - i;
            if ( (unsigned __int64)(17 - i) > 1 && (unsigned __int64)(2 * v13) > 2 )
              memset((void *)&v8[i + 1], 0, 2 * v13 - 2);
          }
          else
          {
            v4 = -2147024882;
          }
        }
        else
        {
          v4 = -2147024362;
        }
      }
      else
      {
        v7 = lpString1;
        lpString1 = 0LL;
        *a3 = v7;
      }
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  sub_180005630(&v15);
  return (v4 >> 31) & 0x80004001;
}
