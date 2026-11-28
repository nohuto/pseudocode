/*
 * XREFs of ?Release@CContextMenuExtensionImpl@@UEAAKXZ @ 0x18001FEB0
 * Callers:
 *     ?Release@CContextMenuExtensionImpl@@W7EAAKXZ @ 0x18012DB80 (-Release@CContextMenuExtensionImpl@@W7EAAKXZ.c)
 *     ?Release@CContextMenuExtensionImpl@@WBA@EAAKXZ @ 0x18012DB90 (-Release@CContextMenuExtensionImpl@@WBA@EAAKXZ.c)
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804F7510 (-QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CLibraryPropSheetItemContextMenu@@UEAAKXZ @ 0x1804F7650 (-Release@CLibraryPropSheetItemContextMenu@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::Release(CContextMenuExtensionImpl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 40LL))((char *)this + 16, 1LL);
  return v1;
}
