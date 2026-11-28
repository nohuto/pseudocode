/*
 * XREFs of ?ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18007AC10
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004AC0C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 * Callees:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SurfaceHubPositioner::ShouldHandleActivation(
        SurfaceHubPositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  HRESULT DetailsForActivation; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  PositionerPropertySetHelpers::ActivationPropertyFlags activationFlags; // [rsp+48h] [rbp+20h] BYREF

  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (IApplicationView *)this,
                           propertySetUnk,
                           &activationFlags,
                           0LL);
  if ( DetailsForActivation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xDAu,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      DetailsForActivation);
  if ( (activationFlags & 0x10) != 0 )
    return 0LL;
  else
    return (unsigned __int8)this->m_monitorChangesCookie.m_unregisterFunction._Space._Alias[8];
}
