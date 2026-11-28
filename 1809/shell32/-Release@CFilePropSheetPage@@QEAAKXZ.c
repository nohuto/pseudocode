/*
 * XREFs of ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18033D560
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18027D3B8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C8880 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x180305F40 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803312D0 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x18034C0D8 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x18034D320 (-s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x18034D380 (-s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     CFilePropSheetPage_Create @ 0x18034D7B8 (CFilePropSheetPage_Create.c)
 *     EncryptDirectory @ 0x18034D890 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x18034D960 (FileSystem_AddPages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePropSheetPage::Release(CFilePropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 340);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CFilePropSheetPage *, __int64))this)(this, 1LL);
  return v1;
}
