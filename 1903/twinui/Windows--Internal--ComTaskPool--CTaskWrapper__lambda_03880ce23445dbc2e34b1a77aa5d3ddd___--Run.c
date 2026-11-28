/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___::Run @ 0x1802E3D10
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180064D68 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802F9018 (_anonymous_namespace_--TerminateStickyApplication.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___::Run(
        __int64 a1)
{
  anonymous_namespace_::TerminateStickyApplication(*(const wchar_t **)(a1 + 16));
  return ActivateApplicationForLaunch(
           *(const wchar_t **)(a1 + 16),
           *(const wchar_t **)(a1 + 24),
           *(const wchar_t **)(a1 + 16),
           AOI_NONE,
           0LL,
           0LL);
}
