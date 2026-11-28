/*
 * XREFs of sub_180311394 @ 0x180311394
 * Callers:
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18030F1D4 @ 0x18030F1D4 (sub_18030F1D4.c)
 *     sub_18030F98C @ 0x18030F98C (sub_18030F98C.c)
 *     sub_180310E50 @ 0x180310E50 (sub_180310E50.c)
 */

int __fastcall sub_180311394(__int64 a1)
{
  int v2; // r9d
  void *v3; // rdx
  __int64 v4; // rcx
  int result; // eax
  int v6; // r8d
  void *v7; // rcx
  __int64 v8; // rcx
  int v9; // r9d
  void *v10; // rdx
  int pColor; // [rsp+20h] [rbp-E0h]
  _BYTE v12[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  _OWORD v15[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+E0h] [rbp-20h]
  __int128 v17[6]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v18; // [rsp+150h] [rbp+50h]
  COLORREF v19; // [rsp+160h] [rbp+60h] BYREF

  v16 = 0LL;
  memset(v15, 0, 0x68uLL);
  v2 = *(_DWORD *)(a1 + 2052);
  v3 = *(void **)(a1 + 1464);
  pColor = *(_DWORD *)(a1 + 200);
  LODWORD(v15[0]) = 3;
  result = sub_18030F1D4(v4, v3, 33, v2, pColor, &v19);
  if ( result >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 2052);
    v7 = *(void **)(a1 + 1464);
    DWORD2(v15[5]) = v19;
    result = GetThemeColor(v7, 34, v6, 3802, &v19);
    if ( result >= 0 )
    {
      v9 = *(_DWORD *)(a1 + 2052);
      v10 = *(void **)(a1 + 1464);
      DWORD1(v15[6]) = v19;
      result = sub_18030F98C(v8, v10, 34, v9, v12);
      if ( result >= 0 )
      {
        v17[0] = v15[0];
        v17[2] = v15[2];
        v17[1] = v15[1];
        v17[4] = v15[4];
        LODWORD(v15[6]) = v12[0];
        v17[3] = v15[3];
        v18 = *(_QWORD *)&v15[6];
        v17[5] = v15[5];
        v14 = v16;
        v13 = 0LL;
        return sub_180310E50(a1, 5LL, &v13, v17, (LPARAM *)(a1 + 176));
      }
    }
  }
  return result;
}
