/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_753f60ba4a9bf3241416e046639fe1cc___::_scalar_deleting_destructor_ @ 0x180137120
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180087E70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180087E70.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_753f60ba4a9bf3241416e046639fe1cc___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v4);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
