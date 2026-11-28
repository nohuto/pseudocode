/*
 * XREFs of ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180082C5C
 * Callers:
 *     ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180085000 (-Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007CE20 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18008A9E8 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x1800909D8 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802149A4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OpenModelDialog(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  int v5; // edi
  const WCHAR *v6; // rbx
  void *v7; // rsi
  struct _SHELLEXECUTEINFOW *v8; // rdx
  HANDLE ProcessHeap; // rax
  HANDLE v10; // rax
  LPVOID lpMem; // [rsp+28h] [rbp-49h] BYREF
  int v13; // [rsp+30h] [rbp-41h]
  int v14; // [rsp+34h] [rbp-3Dh]
  __int64 v15; // [rsp+38h] [rbp-39h]
  SHELLEXECUTEINFOW v16; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  const WCHAR *v18; // [rsp+E8h] [rbp+77h] BYREF

  v15 = -2LL;
  *((_BYTE *)this + 1936) = 0;
  v18 = 0LL;
  v5 = CMiscHelpersT<CEmptyType>::AppendToSystemPath(this, &v18);
  v6 = v18;
  if ( v5 < 0 )
    goto LABEL_8;
  lpMem = 0LL;
  v14 = 0;
  v13 = 0;
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormat(
    &lpMem,
    L"/ParentWindowHandle 0x%x %s",
    (unsigned int)a4,
    &pszDefault);
  memset_0(&v16, 0, sizeof(v16));
  v16.cbSize = 112;
  v16.lpVerb = (LPCWSTR)L"Open";
  v16.lpFile = v6;
  v7 = lpMem;
  v16.lpParameters = (LPCWSTR)lpMem;
  v16.fMask = 64;
  v16.nShow = 1;
  v16.hwnd = a4;
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(
              &v16,
              v8) >= 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingAdminFlowUtilitiesThreshold.h",
      (const char *)0x80004005LL);
  }
  if ( v7 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  if ( v5 < 0 )
LABEL_8:
    CProviderUtils::LogError(v5, 0x1C33u);
  if ( v6 )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, (LPVOID)(v6 - 2));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return (unsigned int)v5;
}
