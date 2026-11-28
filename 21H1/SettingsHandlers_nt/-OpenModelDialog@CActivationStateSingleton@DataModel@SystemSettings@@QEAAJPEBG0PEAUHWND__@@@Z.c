/*
 * XREFs of ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18008257C
 * Callers:
 *     ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180084920 (-Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007CA00 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x180089728 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x18008F508 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180210944 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OpenModelDialog(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  int v5; // edi
  __int64 v6; // rbx
  void *v7; // rsi
  struct _SHELLEXECUTEINFOW *v8; // rdx
  HANDLE ProcessHeap; // rax
  HANDLE v10; // rax
  LPVOID lpMem; // [rsp+28h] [rbp-49h] BYREF
  int v13; // [rsp+30h] [rbp-41h]
  int v14; // [rsp+34h] [rbp-3Dh]
  __int64 v15; // [rsp+38h] [rbp-39h]
  _DWORD v16[2]; // [rsp+48h] [rbp-29h] BYREF
  HWND v17; // [rsp+50h] [rbp-21h]
  const wchar_t *v18; // [rsp+58h] [rbp-19h]
  __int64 v19; // [rsp+60h] [rbp-11h]
  LPVOID v20; // [rsp+68h] [rbp-9h]
  int v21; // [rsp+78h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v23; // [rsp+E8h] [rbp+77h] BYREF

  v15 = -2LL;
  *((_BYTE *)this + 1936) = 0;
  v23 = 0LL;
  v5 = CMiscHelpersT<CEmptyType>::AppendToSystemPath(this, &v23);
  v6 = v23;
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
  memset_0(v16, 0, 0x70uLL);
  v16[0] = 112;
  v18 = L"Open";
  v19 = v6;
  v7 = lpMem;
  v20 = lpMem;
  v16[1] = 64;
  v21 = 1;
  v17 = a4;
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(
              (__int64)v16,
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
    HeapFree(v10, 0, (LPVOID)(v6 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return (unsigned int)v5;
}
