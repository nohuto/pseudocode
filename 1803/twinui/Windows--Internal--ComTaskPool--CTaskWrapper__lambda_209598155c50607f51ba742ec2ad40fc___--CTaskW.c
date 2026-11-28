/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___ @ 0x18012028C
 * Callers:
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x180120C30 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180120660 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para_ea_180120660.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  *a1 = &off_180410D10;
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 3));
  a1[3] = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  return a1;
}
