/*
 * XREFs of sub_18034DF60 @ 0x18034DF60
 * Callers:
 *     sub_180347360 @ 0x180347360 (sub_180347360.c)
 * Callees:
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18034B2E8 @ 0x18034B2E8 (sub_18034B2E8.c)
 */

__int64 __fastcall sub_18034DF60(__int64 a1, int **a2, __int64 a3, unsigned int a4, int a5)
{
  HRESULT v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // r8
  WCHAR *v11; // rcx
  int v12; // eax
  int v14; // [rsp+20h] [rbp-58h]
  LPWSTR ppwsz; // [rsp+40h] [rbp-38h] BYREF

  if ( !sub_1800E0648(a2, a4) )
  {
    v8 = -2147467259;
    goto LABEL_18;
  }
  v8 = 0;
  v9 = 0;
  while ( v9 < a4 )
  {
    v8 = SHStrDupW(*(LPCWSTR *)(a3 + 8LL * v9), &ppwsz);
    if ( v8 >= 0 )
    {
      if ( a5 )
      {
        if ( (unsigned int)sub_1800FE510(
                             *a2,
                             (__int64)ppwsz,
                             0,
                             (unsigned int (__fastcall *)(__int64, _QWORD, __int64))StrCmpIW,
                             0LL,
                             1) == -1 )
        {
          v8 = -2147024882;
          if ( (unsigned int)sub_18034B2E8(
                               a2,
                               (__int64)ppwsz,
                               v10,
                               (unsigned int (__fastcall *)(__int64, _QWORD, __int64))StrCmpIW,
                               v14,
                               4,
                               (__int64)ppwsz) != -1 )
          {
            v11 = 0LL;
            v8 = 0;
            goto LABEL_12;
          }
        }
        v11 = ppwsz;
      }
      else
      {
        v12 = sub_1800FC7B4((__int64 *)a2, (__int64)ppwsz);
        v11 = ppwsz;
        v8 = v12;
        if ( v12 >= 0 )
          v11 = 0LL;
LABEL_12:
        ppwsz = v11;
      }
      CoTaskMemFree(v11);
    }
    ++v9;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
LABEL_18:
    sub_1800E0844((void **)a2);
  return (unsigned int)v8;
}
