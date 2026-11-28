/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839_____lambda_9d8892e54386d87b693a2989deb4e839___ @ 0x1803C2D1C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9d8892e54386d87b693a2989deb4e839___ @ 0x1803C3004 (Windows--Internal--ComTaskPool--QueueTask__lambda_9d8892e54386d87b693a2989deb4e839___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1803C31B0 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_1803C31B0.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839_____lambda_9d8892e54386d87b693a2989deb4e839___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  v4 = (_QWORD *)(a2 + 32);
  *(_QWORD *)a2 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_BYTE *)(a2 + 8) = 1;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a2 + 24) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 48 != a2 + 32 )
  {
    *(_QWORD *)(a1 + 48) = *v4;
    *v4 = 0LL;
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 56,
    a2 + 40);
  *(_QWORD *)(a1 + 56) = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  *(_QWORD *)a1 = &off_1804A8160;
  return a1;
}
