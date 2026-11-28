/*
 * XREFs of ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x1800F7DD0
 * Callers:
 *     ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800F3150 (-Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800E8FF8 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x1800EF0EC (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F42C8 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F42F0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800F7A88 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x1800F7BA4 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18021EF48 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLicensingPage::OpenDialog(
        CLicensingPage *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  int v5; // ebx
  void *v7[4]; // [rsp+28h] [rbp-39h] BYREF
  SHELLEXECUTEINFOW v8; // [rsp+48h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  const WCHAR *v10; // [rsp+D8h] [rbp+77h] BYREF

  v7[2] = (void *)-2LL;
  v10 = 0LL;
  v5 = CMiscHelpersT<CEmptyType>::AppendToSystemPath((__int64)this, (unsigned __int16 **)&v10);
  if ( v5 < 0 )
    goto LABEL_6;
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v7);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormat(
    (__int64)v7,
    (size_t *)L"/ParentWindowHandle 0x%x %s",
    (unsigned int)a4,
    &pszDefault);
  memset_0(&v8, 0, sizeof(v8));
  v8.cbSize = 112;
  v8.lpVerb = (LPCWSTR)L"Open";
  v8.lpFile = v10;
  v8.lpParameters = (LPCWSTR)v7[0];
  v8.fMask = 64;
  v8.nShow = 1;
  v8.hwnd = a4;
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(&v8) >= 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      144LL,
      (__int64)"internal\\onecoreuapshell\\inc\\SettingAdminFlowUtilitiesThreshold.h",
      (const char *)0x80004005LL);
  }
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v7);
  if ( v5 < 0 )
LABEL_6:
    CProviderUtils::LogError(v5, 0x1C33u);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v10);
  return (unsigned int)v5;
}
