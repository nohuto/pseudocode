/*
 * XREFs of ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x18038760C
 * Callers:
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180387538 (-CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___ @ 0x180387370 (CCommandWidget--Initialize__lambda_35ada134f71dcf261adcd76b23134818___.c)
 */

__int64 __fastcall CCommandItemWidget::Initialize(
        CCommandItemWidget *this,
        ICommandInvoker_vtbl *hwndApplication,
        volatile int uiIndex,
        const wchar_t *pszCommand)
{
  ICommandInvoker v9; // [rsp+30h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccId; // [rsp+40h] [rbp-28h] BYREF

  memset(&spszAccId, 0, sizeof(spszAccId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    &spszAccId,
    (wchar_t *)L"%s%u",
    L"eApplicationAccountCommandLink",
    (unsigned int)(uiIndex + 1));
  v9.__vftable = hwndApplication;
  v9._cRef = uiIndex;
  LODWORD(hwndApplication) = CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___(
                               (__int64)this,
                               (const wchar_t *)(unsigned int)uiIndex,
                               pszCommand,
                               (CCommandItemWidget::Initialize::__l2::<lambda_35ada134f71dcf261adcd76b23134818> *)spszAccId._pszStringData,
                               &v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccId);
  return (unsigned int)hwndApplication;
}
