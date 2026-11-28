/*
 * XREFs of sub_18033DB58 @ 0x18033DB58
 * Callers:
 *     sub_18033EA68 @ 0x18033EA68 (sub_18033EA68.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800EB7BC @ 0x1800EB7BC (sub_1800EB7BC.c)
 *     sub_1800EB844 @ 0x1800EB844 (sub_1800EB844.c)
 *     sub_1800EB88C @ 0x1800EB88C (sub_1800EB88C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022C378 @ 0x18022C378 (sub_18022C378.c)
 *     sub_18033DE74 @ 0x18033DE74 (sub_18033DE74.c)
 *     sub_18033E424 @ 0x18033E424 (sub_18033E424.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18033DB58(PCWSTR pszIn, char a2, DWORD a3, WCHAR *a4)
{
  PCWSTR v6; // rdi
  int v7; // ebx
  int v8; // eax
  signed int v9; // eax
  HRESULT v10; // eax
  __int64 v11; // rcx
  DWORD v12; // esi
  PWSTR v13; // rbx
  int v14; // eax
  size_t cchPathOut; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cchMax; // [rsp+28h] [rbp-D8h] BYREF
  DWORD pcchCanonicalized[4]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v19[68]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR pszPathOut; // [rsp+C8h] [rbp-38h]
  DWORD v21; // [rsp+D0h] [rbp-30h]
  WCHAR pszPathIn[264]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = pszIn;
  cchMax = a3;
  v7 = 1;
  v19[0] = 0;
  pszPathOut = v19;
  v21 = 65;
  if ( !PathIsURLW(pszIn) )
  {
    if ( (a2 & 4) == 0 && (v6[1] == 58 || v6[1] == 124 || *v6 == 92) )
    {
      v7 = sub_1800EB844((__int64)v19, 0x104u);
      if ( v7 < 0 )
        goto LABEL_41;
      LODWORD(cchPathOut) = v21;
      v9 = (int)sub_18022C378(pszPathIn) < 0
         ? sub_1800EB7BC((__int64)v19, v6, 0xFFFFFFFF)
         : PathCchCombine(pszPathOut, (unsigned int)cchPathOut, pszPathIn, v6);
      v7 = v9;
      if ( v9 < 0 )
        goto LABEL_41;
      v7 = UrlCreateFromPathW(pszPathOut, pszPathOut, (DWORD *)&cchPathOut, 0);
      if ( v7 != -2147467261 )
        goto LABEL_39;
      v7 = sub_1800EB844((__int64)v19, cchPathOut);
      if ( v7 < 0 )
        goto LABEL_41;
      LODWORD(cchPathOut) = v21;
      v10 = UrlCreateFromPathW(pszPathOut, pszPathOut, (DWORD *)&cchPathOut, 0);
      goto LABEL_38;
    }
    v7 = sub_1800EB844((__int64)v19, cchMax);
    if ( v7 < 0 )
      goto LABEL_41;
    v12 = v21;
    LODWORD(cchPathOut) = v21;
    if ( (a2 & 1) != 0 )
    {
      v7 = UrlApplySchemeW(v6, pszPathOut, (DWORD *)&cchPathOut, 2u);
      v12 = v21;
    }
    if ( v7 != 1 )
    {
LABEL_36:
      if ( (a2 & 8) == 0 )
        goto LABEL_39;
      pcchCanonicalized[0] = v12;
      v10 = UrlCanonicalizeW(pszPathOut, pszPathOut, pcchCanonicalized, 0);
LABEL_38:
      v7 = v10;
LABEL_39:
      if ( v7 >= 0 )
        sub_180055790(a4, cchMax, (__int64)pszPathOut);
      goto LABEL_41;
    }
    if ( (a2 & 0x10) != 0 )
    {
      v7 = UrlFixupW(v6, pszPathOut, v12);
      if ( v7 != 1 )
      {
LABEL_35:
        v12 = v21;
        goto LABEL_36;
      }
      v12 = v21;
    }
    if ( (a2 & 2) == 0 )
      goto LABEL_42;
    v13 = pszPathOut;
    if ( !qword_1806DB940 )
      sub_18033DE74(v11);
    v14 = sub_18033E424(v6, v13, v12);
    v7 = v14;
    if ( v14 < 0 || v14 == 1 )
    {
      LODWORD(cchPathOut) = v21;
      v7 = UrlApplySchemeW(v6, pszPathOut, (DWORD *)&cchPathOut, 1u);
      if ( v7 == 1 )
      {
LABEL_42:
        v7 = -2147217407;
        goto LABEL_41;
      }
    }
    goto LABEL_35;
  }
  if ( (a2 & 0x10) != 0 )
  {
    v7 = UrlFixupW(v6, a4, cchMax);
    if ( !v7 )
      v6 = a4;
  }
  if ( (a2 & 8) != 0 )
  {
    v8 = UrlCanonicalizeW(v6, a4, &cchMax, 0);
  }
  else
  {
    if ( a4 == v6 )
      goto LABEL_41;
    v8 = sub_180055790(a4, cchMax, (__int64)v6);
  }
  v7 = v8;
LABEL_41:
  sub_1800EB88C(v19);
  return (unsigned int)v7;
}
