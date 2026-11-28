/*
 * XREFs of ?RegisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJPEAUIWindowOccludedChangeListener@@PEAK@Z @ 0x180094970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18002DCA0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::RegisterForWindowOccludedChanges(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CGITRegistrationList::Register(this + 24, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E2,
      (__int64)"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
