/*
 * XREFs of ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A034C
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802A0C18 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 */

HRESULT __fastcall CLauncherTipContextMenu::_EnsureWindowMessageService(CLauncherTipContextMenu *this)
{
  HRESULT result; // eax
  void **v2; // rbx

  result = 0;
  v2 = (void **)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 17);
    return IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &IID_IImmersiveWindowMessageService,
             &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
             v2);
  }
  return result;
}
