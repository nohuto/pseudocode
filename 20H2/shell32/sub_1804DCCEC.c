/*
 * XREFs of sub_1804DCCEC @ 0x1804DCCEC
 * Callers:
 *     sub_1804DB4B0 @ 0x1804DB4B0 (sub_1804DB4B0.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DEC68 @ 0x1804DEC68 (sub_1804DEC68.c)
 *     sub_1804DEE00 @ 0x1804DEE00 (sub_1804DEE00.c)
 *     sub_1804DEFC8 @ 0x1804DEFC8 (sub_1804DEFC8.c)
 */

__int64 __fastcall sub_1804DCCEC(__int64 a1, IStream *a2, __int64 a3)
{
  __int64 v3; // r13
  int v4; // eax
  HRESULT v5; // ebx
  signed __int64 v6; // r12
  SIZE_T v7; // rbx
  LPITEMIDLIST *v8; // rax
  LPITEMIDLIST *v9; // r14
  SIZE_T v10; // rbx
  _WORD *v11; // rax
  _WORD *v12; // r15
  int v13; // edi
  unsigned int v14; // ebx
  IStream *v15; // r13
  signed __int64 i; // rsi
  __int64 v17; // r12
  __int64 v18; // rsi
  _WORD *v19; // rdi
  LPPERSISTSTREAM pv; // [rsp+38h] [rbp-C8h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = a1 + 48;
  pstm = a2;
  v4 = sub_1804DEE00(a1 + 48, a2, a3);
  v5 = 0;
  v6 = v4;
  if ( v4 > 0 )
  {
    v7 = saturated_mul(v4, 8uLL);
    v8 = (LPITEMIDLIST *)sub_180112360(v7);
    v9 = v8;
    if ( v8 )
      memset(v8, 0, v7);
    else
      v9 = 0LL;
    v10 = saturated_mul(v6, 0x10uLL);
    v11 = sub_180112360(v10);
    v12 = v11;
    if ( v11 )
      memset(v11, 0, v10);
    else
      v12 = 0LL;
    v13 = 0;
    v5 = -2147024882;
    if ( v9 && v12 )
    {
      v14 = 0;
      do
      {
        if ( (int)sub_1804DEC68(v3, v14, pszName) >= 0
          && SHParseDisplayName(pszName, 0LL, &v9[v13], 0, 0LL) >= 0
          && (int)sub_1804DEFC8(v3, v14, &v12[8 * v13]) >= 0 )
        {
          ++v13;
        }
        ++v14;
      }
      while ( (int)v14 < (int)v6 );
      v15 = pstm;
      LODWORD(pv) = v13;
      v5 = IStream_Write(pstm, &pv, 4u);
      if ( v5 >= 0 && v13 > 0 )
      {
        v5 = STORAGE_SHCreateShellItemArrayFromIDLists((unsigned int)v13, v9, &pstm);
        if ( v5 >= 0 )
        {
          v5 = ((__int64 (__fastcall *)(IStream *, const IID *, LPPERSISTSTREAM *))pstm->lpVtbl->QueryInterface)(
                 pstm,
                 &stru_1805FFB48,
                 &pv);
          if ( v5 >= 0 )
          {
            v5 = OleSaveToStream(pv, v15);
            ((void (__fastcall *)(LPPERSISTSTREAM))pv->lpVtbl->Release)(pv);
          }
          ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
        }
      }
      if ( v6 > 0 )
      {
        for ( i = 0LL; i < v6; ++i )
          CoTaskMemFree(v9[i]);
      }
      if ( v5 >= 0 )
      {
        v17 = v13;
        v18 = 0LL;
        v19 = v12 + 4;
        do
        {
          if ( v18 >= v17 )
            break;
          LOWORD(pv) = *(v19 - 4);
          WORD1(pv) = *(v19 - 2);
          WORD2(pv) = *v19;
          HIWORD(pv) = v19[2];
          ++v18;
          v19 += 8;
          v5 = IStream_Write(v15, &pv, 8u);
        }
        while ( v5 >= 0 );
      }
    }
    sub_1800687A0(v9);
    sub_1800687A0(v12);
  }
  return (unsigned int)v5;
}
