/*
 * XREFs of sub_18034BB50 @ 0x18034BB50
 * Callers:
 *     sub_180347360 @ 0x180347360 (sub_180347360.c)
 *     sub_180347900 @ 0x180347900 (sub_180347900.c)
 *     sub_180348B60 @ 0x180348B60 (sub_180348B60.c)
 *     sub_18034AD10 @ 0x18034AD10 (sub_18034AD10.c)
 * Callees:
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18034BB50(__int64 a1, __int64 a2, void **a3)
{
  HRESULT Objects; // ebx
  __int64 v6; // rcx
  unsigned int i; // edi
  __int64 v8; // r14
  int v9; // eax
  WCHAR *v10; // rcx
  __int64 v12; // [rsp+40h] [rbp-69h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-61h] BYREF
  char v14; // [rsp+50h] [rbp-59h] BYREF
  _DWORD v15[3]; // [rsp+54h] [rbp-55h] BYREF
  int v16; // [rsp+60h] [rbp-49h] BYREF
  __int128 v17; // [rsp+68h] [rbp-41h]
  int v18; // [rsp+78h] [rbp-31h]
  int v19; // [rsp+7Ch] [rbp-2Dh]
  __int64 v20; // [rsp+80h] [rbp-29h]
  int v21; // [rsp+88h] [rbp-21h]
  int v22; // [rsp+8Ch] [rbp-1Dh]
  __int64 v23; // [rsp+90h] [rbp-19h]
  int v24; // [rsp+98h] [rbp-11h]
  __int128 v25; // [rsp+A0h] [rbp-9h]
  int v26; // [rsp+B0h] [rbp+7h]
  int v27; // [rsp+B4h] [rbp+Bh]
  __int64 v28; // [rsp+B8h] [rbp+Fh]
  int v29; // [rsp+C0h] [rbp+17h]
  int v30; // [rsp+C4h] [rbp+1Bh]
  char *v31; // [rsp+C8h] [rbp+1Fh]

  if ( !sub_1800E0648(a3, 8) )
  {
    Objects = -2147024882;
LABEL_12:
    sub_1800E0844(a3);
    return (unsigned int)Objects;
  }
  v18 = 2;
  v26 = 3;
  v16 = 2;
  v31 = &v14;
  v17 = xmmword_18062FCD8;
  v24 = 2;
  v14 = -1;
  v19 = 0;
  v20 = 0LL;
  v21 = 13;
  v22 = 16;
  v23 = a1;
  v25 = xmmword_18062FCC0;
  v27 = 0;
  v28 = 0LL;
  v29 = 17;
  v30 = 1;
  v15[0] = 0;
  v12 = 0LL;
  Objects = DevGetObjects(1LL, 0LL, 0LL, 0LL, 1, &v16, v15, &v12);
  if ( Objects < 0 )
    goto LABEL_12;
  v6 = v15[0];
  for ( i = 0; i < v15[0]; ++i )
  {
    v8 = 32LL * i;
    if ( (unsigned int)sub_1800FE510(
                         (int *)*a3,
                         *(_QWORD *)(v8 + v12 + 8),
                         0,
                         (unsigned int (__fastcall *)(__int64, _QWORD, __int64))StrCmpIW,
                         0LL,
                         1) == -1 )
    {
      Objects = SHStrDupW(*(LPCWSTR *)(v8 + v12 + 8), &ppwsz);
      if ( Objects >= 0 )
      {
        v9 = sub_1800FC7B4((__int64 *)a3, (__int64)ppwsz);
        v10 = ppwsz;
        Objects = v9;
        if ( v9 >= 0 )
          v10 = 0LL;
        ppwsz = v10;
        CoTaskMemFree(v10);
      }
    }
    v6 = v15[0];
  }
  DevFreeObjects(v6, v12);
  if ( Objects < 0 )
    goto LABEL_12;
  return (unsigned int)Objects;
}
