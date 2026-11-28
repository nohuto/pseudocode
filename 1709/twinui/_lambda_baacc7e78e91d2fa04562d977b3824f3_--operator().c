/*
 * XREFs of _lambda_baacc7e78e91d2fa04562d977b3824f3_::operator() @ 0x18042D4A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_baacc7e78e91d2fa04562d977b3824f3__&___ptr64_::Run @ 0x18042FA00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_baacc7e78e91d2fa04562d977b3824f3__-___ptr64.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIShellTargetingContractManager@@P81@EAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@ZP81@EAAJK@ZW42@W43@PEAVWindowArrangementView@@@SmartCookie@@QEAAJPEAUIShellTargetingContractManager@@P81@EAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@ZP81@EAAJK@Z12PEAVWindowArrangementView@@@Z @ 0x18042D050 (--$Register@UIShellTargetingContractManager@@P81@EAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_C.c)
 */

__int64 __fastcall lambda_baacc7e78e91d2fa04562d977b3824f3_::operator()(__int64 a1)
{
  HRESULT Service; // eax
  HRESULT (__fastcall *v4)(IShellTargetingContractManager *, SHELL_TARGET_IDENTIFIER, SHELL_TARGET_CONTRACT_FLAGS, IShellTargetingContractNotification *, unsigned int *); // r8
  IShellTargetingContractManager *v5; // r9
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellTargetingContractManager> targetingContractManager; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)a1 + 16LL) )
    return 2147947423LL;
  targetingContractManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetingContractManager);
  Service = IUnknown_QueryService(
              *(IUnknown **)(*(_QWORD *)a1 + 16LL),
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
              (void **)&targetingContractManager.ptr_);
  v6 = Service;
  if ( Service >= 0 )
  {
    Service = SmartCookie::Register<IShellTargetingContractManager,long (IShellTargetingContractManager::*)(enum SHELL_TARGET_IDENTIFIER,enum SHELL_TARGET_CONTRACT_FLAGS,IShellTargetingContractNotification *,unsigned long *),long (IShellTargetingContractManager::*)(unsigned long),enum SHELL_TARGET_IDENTIFIER,enum SHELL_TARGET_CONTRACT_FLAGS,WindowArrangementView *>(
                (SmartCookie *)(*(_QWORD *)a1 + 160LL),
                (IObservableObjectArrayChanged *)targetingContractManager.ptr_,
                v4,
                v5);
    v6 = Service;
    if ( Service >= 0 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    v7 = 281;
  }
  else
  {
    v7 = 274;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    Service);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetingContractManager);
  return v6;
}
