/*
 * XREFs of ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x1800F73F0
 * Callers:
 *     ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800F2780 (-Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800E8984 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x1800EE71C (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F38E0 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800F70A8 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x1800F71C4 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18021DF28 (-LogError@CProviderUtils@@SAXJI@Z.c)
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
  _DWORD v8[2]; // [rsp+48h] [rbp-19h] BYREF
  HWND v9; // [rsp+50h] [rbp-11h]
  const wchar_t *v10; // [rsp+58h] [rbp-9h]
  unsigned __int16 *v11; // [rsp+60h] [rbp-1h]
  void *v12; // [rsp+68h] [rbp+7h]
  int v13; // [rsp+78h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned __int16 *v15; // [rsp+D8h] [rbp+77h] BYREF

  v7[2] = (void *)-2LL;
  v15 = 0LL;
  v5 = CMiscHelpersT<CEmptyType>::AppendToSystemPath((__int64)this, &v15);
  if ( v5 < 0 )
    goto LABEL_6;
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v7);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormat(
    (__int64)v7,
    (size_t *)L"/ParentWindowHandle 0x%x %s",
    (unsigned int)a4,
    &pszDefault);
  memset_0(v8, 0, 0x70uLL);
  v8[0] = 112;
  v10 = L"Open";
  v11 = v15;
  v12 = v7[0];
  v8[1] = 64;
  v13 = 1;
  v9 = a4;
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait((__int64)v8) >= 0 )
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
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v15);
  return (unsigned int)v5;
}
