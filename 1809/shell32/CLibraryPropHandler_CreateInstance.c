/*
 * XREFs of CLibraryPropHandler_CreateInstance @ 0x1804D2E60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLibraryPropHandler@@QEAA@XZ @ 0x1804CDE1C (--0CLibraryPropHandler@@QEAA@XZ.c)
 *     ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CEEB0 (-QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CManageLibraryLocationBase@@UEAAKXZ @ 0x1804CF0F0 (-Release@CManageLibraryLocationBase@@UEAAKXZ.c)
 */

__int64 __fastcall CLibraryPropHandler_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CLibraryPropHandler *v6; // rax
  CLibraryPropHandler *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CLibraryPropHandler *)operator new((DirectUI *)0x3F0, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CLibraryPropHandler::CLibraryPropHandler(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CLibraryPropHandler::QueryInterface(v7, a2, a3);
    CManageLibraryLocationBase::Release(v7);
  }
  return Interface;
}
