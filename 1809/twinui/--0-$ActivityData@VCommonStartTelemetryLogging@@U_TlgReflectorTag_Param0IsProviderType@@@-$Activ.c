/*
 * XREFs of ??0?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x18004DEE0
 * Callers:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180050464 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984_ @ 0x18029689C (_lambda_d0d4885b4db0f1d87579338575be7984_--_lambda_d0d4885b4db0f1d87579338575be7984_.c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984__0 @ 0x180296938 (_lambda_d0d4885b4db0f1d87579338575be7984_--_lambda_d0d4885b4db0f1d87579338575be7984__0.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180296A74 (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x180296F38 (_lambda_d0d4885b4db0f1d87579338575be7984_--operator().c)
 *     _lambda_9d8892e54386d87b693a2989deb4e839_::_lambda_9d8892e54386d87b693a2989deb4e839_ @ 0x1803A4D00 (_lambda_9d8892e54386d87b693a2989deb4e839_--_lambda_9d8892e54386d87b693a2989deb4e839_.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803ADE38 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::_lambda_323f18872dc92eeba7466eb2d167d94e_ @ 0x1803B80C8 (_lambda_323f18872dc92eeba7466eb2d167d94e_--_lambda_323f18872dc92eeba7466eb2d167d94e_.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_25b8a983a980ac1e1576f02b1e8b5726__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_25b8a983a980ac1e1576f02b1e8b5726__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803E84A4 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_25b8a983a980ac1e1576f02b1e8b5726__Windows.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1803EABD8 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18002BB5C (--0srwlock@wil@@QEAA@XZ.c)
 *     ??0StoredFailureInfo@wil@@QEAA@XZ @ 0x180049B88 (--0StoredFailureInfo@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  *(_BYTE *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 1LL;
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)(a1 + 80));
  wil::srwlock::srwlock((wil::srwlock *)(a1 + 240));
  return a1;
}
