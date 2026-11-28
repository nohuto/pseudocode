/*
 * XREFs of CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x180019398
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800194E0 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x180019450 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper_CreateInstance(
        int a1,
        unsigned __int64 a2,
        __int64 a3,
        void **a4)
{
  unsigned int v7; // edi
  _DWORD *v8; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x118, a2);
  if ( v8 )
  {
    v8[66] = 1;
    *(_QWORD *)v8 = &CIncludeInLibraryContextMenuHelper::`vftable';
    v8[67] = a1;
    *((_QWORD *)v8 + 34) = a2;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v7 = QISearch(
           v8,
           &`CIncludeInLibraryContextMenuHelper::QueryInterface'::`2'::qit,
           &GUID_c8730a0e_4d28_4813_b152_7f2d156ea908,
           a4);
    CIncludeInLibraryContextMenuHelper::Release((CIncludeInLibraryContextMenuHelper *)v8);
  }
  return v7;
}
