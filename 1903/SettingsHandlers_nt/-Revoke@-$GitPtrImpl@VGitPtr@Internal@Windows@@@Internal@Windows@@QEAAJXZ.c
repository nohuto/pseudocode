/*
 * XREFs of ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1800C8564
 * Callers:
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x1800B2428 (--$CreateGitHelper@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Window.c)
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x1800B2530 (--$CreateGitHelper@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Coll.c)
 *     ??1GitPtr@Internal@Windows@@UEAA@XZ @ 0x1800B7C7C (--1GitPtr@Internal@Windows@@UEAA@XZ.c)
 *     ??_E?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B87E0 (--_E-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x1801B711C (--$CreateGitHelper@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x180214BDC (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 *     ??1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1802154EC (--1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 8) )
  {
    result = *(unsigned int *)(a1 + 12);
    if ( (int)result >= 0 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180373C88 + 32LL))(qword_180373C88);
  }
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
