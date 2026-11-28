/*
 * XREFs of sub_1804860A4 @ 0x1804860A4
 * Callers:
 *     sub_180486280 @ 0x180486280 (sub_180486280.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180484DD4 @ 0x180484DD4 (sub_180484DD4.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1804860A4(
        __int64 a1,
        __int64 *a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        const WCHAR *pszPath,
        unsigned int a6,
        FILETIME a7)
{
  unsigned int i; // r14d
  int *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // eax
  HRESULT v14; // eax
  FILETIME v15; // rbx
  __int64 v16; // r12
  _QWORD *v17; // rax
  __int64 v18; // rdi
  int *v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rbx
  __int64 *v22; // rcx
  FILETIME FileTime2; // [rsp+38h] [rbp-18h] BYREF
  FILETIME FileTime1; // [rsp+40h] [rbp-10h] BYREF

  FileTime1 = a7;
  for ( i = 0; ; ++i )
  {
    v11 = (int *)*a2;
    v12 = *a2 ? *v11 : 0;
    if ( a6 >= v12 )
      v13 = v11 ? *v11 : 0;
    else
      v13 = a6;
    if ( i >= v13 )
      break;
    FileTime2 = *(FILETIME *)(sub_1800A7B40(v11, i) + 8);
    if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
      break;
  }
  if ( i < a6 )
  {
    FileTime2 = 0LL;
    if ( pszPath )
      v14 = SHCreateItemFromParsingName(pszPath, 0LL, &stru_1805F46A0, (void **)&FileTime2);
    else
      v14 = SHCreateItemWithParent(0LL, a3, a4, &stru_1805F46A0, (void **)&FileTime2);
    if ( v14 < 0 )
      goto LABEL_31;
    v15 = FileTime1;
    v16 = (__int64)FileTime2;
    v17 = sub_1801119B0(0x10uLL);
    v18 = (__int64)v17;
    if ( v17 )
    {
      sub_180011690(v17, v16);
      *(FILETIME *)(v18 + 8) = v15;
    }
    else
    {
      v18 = 0LL;
    }
    if ( !v18 )
      goto LABEL_31;
    if ( (unsigned int)sub_18009ED20(*a2, i, v18) == -1 )
    {
      v22 = (__int64 *)v18;
    }
    else
    {
      v19 = (int *)*a2;
      if ( *a2 )
        v20 = *v19;
      else
        v20 = 0;
      if ( v20 <= a6 )
        goto LABEL_31;
      v21 = sub_1800A7B40(v19, a6);
      sub_1800A6310(*a2, a6);
      if ( !v21 )
        goto LABEL_31;
      v22 = (__int64 *)v21;
    }
    sub_180484DD4(v22);
LABEL_31:
    sub_180005630((__int64 *)&FileTime2);
  }
}
