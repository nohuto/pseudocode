/*
 * XREFs of ?RegisterForWindowSnappingEvents@CShellSnapComponent@@UEAAJPEAUIWindowSnappingEvents@@PEAK@Z @ 0x18004A980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800871D0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 */

__int64 __fastcall CShellSnapComponent::RegisterForWindowSnappingEvents(
        CShellSnapComponent *this,
        IWindowSnappingEvents *listener,
        unsigned int *cookie)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CGITRegistrationList::Register((CGITRegistrationList *)&this->_spMonManager, listener, cookie);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x1DAu, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v3);
  return v4;
}
