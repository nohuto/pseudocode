/*
 * XREFs of ?RegisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJPEAUIWindowOccludedChangeListener@@PEAK@Z @ 0x18004A9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800871D0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::RegisterForWindowOccludedChanges(
        CBamThrottleSettings *this,
        IWindowOccludedChangeListener *listener,
        unsigned int *cookie)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CGITRegistrationList::Register(
         (CGITRegistrationList *)&this->_Processes._MyList._MyHead._MyDprev,
         listener,
         cookie);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x7E2u,
      "shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
      v3);
  return v4;
}
