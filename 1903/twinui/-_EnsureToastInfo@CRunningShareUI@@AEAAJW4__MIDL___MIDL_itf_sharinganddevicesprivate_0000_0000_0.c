/*
 * XREFs of ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18038D068
 * Callers:
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x18038CE10 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@PEAVCRunningShareUI@@@Z @ 0x18038CF7C (-Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_00.c)
 */

HRESULT __fastcall CRunningShareUI::_EnsureToastInfo(
        CRunningShareUI *this,
        __MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001 uxSurface)
{
  __int64 v2; // rbx
  ErrorToastInfo *v4; // rbx
  GUID *v5; // rdx
  HRESULT result; // eax
  PTP_TIMER ThreadpoolTimer; // rax

  v2 = 56LL;
  if ( uxSurface != SUS_SHARE )
    v2 = 176LL;
  v4 = (ErrorToastInfo *)((char *)this + v2);
  if ( v4->spTimerInfo._obj )
    goto LABEL_7;
  v5 = &CLSID_ShareFlow;
  if ( uxSurface != SUS_SHARE )
    v5 = &CLSID_DevicesFlow;
  result = ErrorToastInfo::Initialize(v4, v5, uxSurface, this);
  if ( result >= 0 )
  {
LABEL_7:
    ThreadpoolTimer = CreateThreadpoolTimer(
                        lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_,
                        v4->spTimerInfo._obj,
                        0LL);
    v4->ptpTimer = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
