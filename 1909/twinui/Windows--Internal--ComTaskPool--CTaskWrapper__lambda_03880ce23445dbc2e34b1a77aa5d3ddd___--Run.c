/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___::Run @ 0x1802E2D70
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1800845E4 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802F8078 (_anonymous_namespace_--TerminateStickyApplication.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___::Run(
        __int64 a1)
{
  anonymous_namespace_::TerminateStickyApplication(*(_QWORD *)(a1 + 16));
  return ActivateApplicationForLaunch(
           *(const unsigned __int16 **)(a1 + 16),
           *(const unsigned __int16 **)(a1 + 24),
           *(unsigned __int16 **)(a1 + 16),
           0,
           0LL,
           0LL);
}
