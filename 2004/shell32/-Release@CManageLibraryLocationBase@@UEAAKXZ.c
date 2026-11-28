/*
 * XREFs of ?Release@CManageLibraryLocationBase@@UEAAKXZ @ 0x1804F7660
 * Callers:
 *     ?Release@CManageLibraryLocationBase@@W7EAAKXZ @ 0x1801356A0 (-Release@CManageLibraryLocationBase@@W7EAAKXZ.c)
 *     ?Release@CManageLibraryLocationBase@@WBA@EAAKXZ @ 0x1801356B0 (-Release@CManageLibraryLocationBase@@WBA@EAAKXZ.c)
 *     ?LibraryPropPageCallback@CLibraryPropHandler@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1804F6DF0 (-LibraryPropPageCallback@CLibraryPropHandler@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?Release@CLibraryPropHandler@@UEAAKXZ @ 0x1804F7640 (-Release@CLibraryPropHandler@@UEAAKXZ.c)
 *     CLibraryPropHandler_CreateInstance @ 0x1804FB400 (CLibraryPropHandler_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CManageLibraryLocationBase::Release(CManageLibraryLocationBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 96);
  if ( !v1 && this )
    (*(void (__fastcall **)(CManageLibraryLocationBase *, __int64))(*(_QWORD *)this + 144LL))(this, 1LL);
  return v1;
}
