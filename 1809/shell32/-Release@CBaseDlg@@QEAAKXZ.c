/*
 * XREFs of ?Release@CBaseDlg@@QEAAKXZ @ 0x1804808A4
 * Callers:
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x180451618 (-CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z.c)
 *     ?BaseDlgPropSheetCallback@CBaseDlg@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1804806F0 (-BaseDlgPropSheetCallback@CBaseDlg@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?OnDestroy@CBaseDlg@@MEAA_J_K_J@Z @ 0x180480840 (-OnDestroy@CBaseDlg@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseDlg::Release(CBaseDlg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CBaseDlg *, __int64))this)(this, 1LL);
  return v1;
}
