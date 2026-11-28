/*
 * XREFs of sub_1804C4360 @ 0x1804C4360
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 *     sub_18001C0D4 @ 0x18001C0D4 (sub_18001C0D4.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1801F0370 @ 0x1801F0370 (sub_1801F0370.c)
 *     sub_1804C91E4 @ 0x1804C91E4 (sub_1804C91E4.c)
 */

__int64 __fastcall sub_1804C4360(__int64 a1, const WCHAR *a2, int a3, __int64 a4, PWSTR pszOutBuf, UINT cchOutBuf)
{
  char v6; // di
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  const WCHAR *v17; // r8

  v6 = a3;
  v9 = -2147467263;
  switch ( a3 )
  {
    case 0:
      goto LABEL_14;
    case 1:
      goto LABEL_8;
    case 2:
      return sub_18001C0D4(a2, a3 & 4, (__int64)&off_1805DA050) == 0;
    case 4:
LABEL_14:
      v9 = sub_18001C060((const CHAR *)a2, a3, (__int64)&off_1805DA050, (__int64)pszOutBuf, cchOutBuf);
      if ( (v9 & 0x80000000) == 0 )
        return v9;
      if ( (unsigned __int64)a2 >= 0x10000 )
        return v9;
      v16 = sub_1804C91E4(v14, *(_QWORD *)(a1 + 32), v15, (unsigned int)((_DWORD)a2 + *(_DWORD *)(a1 + 40)));
      if ( !v16 )
        return v9;
      v17 = (const WCHAR *)(v16 + 3016);
      if ( (v6 & 4) != 0 )
      {
        return (unsigned int)sub_180055790(pszOutBuf, cchOutBuf, (__int64)v17);
      }
      else
      {
        if ( WideCharToMultiByte(0, 0, v17, -1, (LPSTR)pszOutBuf, cchOutBuf, 0LL, 0LL) )
          return 0;
        return (unsigned int)sub_180036360();
      }
    case 5:
LABEL_8:
      v9 = sub_1801F0370(a2, a3, hInstance, (__int64)&off_1805DA050, pszOutBuf, cchOutBuf);
      if ( (v9 & 0x80000000) == 0 )
        return v9;
      if ( (unsigned __int64)a2 >= 0x10000 )
        return v9;
      v12 = sub_1804C91E4(v10, *(_QWORD *)(a1 + 32), v11, (unsigned int)((_DWORD)a2 + *(_DWORD *)(a1 + 40)));
      if ( !v12 || *(_WORD *)(v12 + 148) != 64 || (v6 & 4) == 0 )
        return v9;
      return (unsigned int)SHLoadIndirectString((PCWSTR)(v12 + 148), pszOutBuf, cchOutBuf, 0LL);
    case 6:
      return sub_18001C0D4(a2, a3 & 4, (__int64)&off_1805DA050) == 0;
  }
  return v9;
}
