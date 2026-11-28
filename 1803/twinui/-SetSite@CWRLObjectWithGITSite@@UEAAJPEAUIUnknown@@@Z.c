/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180010FC0
 * Callers:
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCTargetViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAUIUnknown@@@Z @ 0x18000FA1C (--$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUI.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x18000FB50 (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800108AC (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800EEE48 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x18011D5F0 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180192F70 (-v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
 * Callees:
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x1800110D0 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18001437C (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x180014B10 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLObjectWithGITSite::SetSite(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  int v4; // esi
  PVOID v5; // rax
  unsigned int v6; // esi
  unsigned int Ptr; // ebp
  PVOID v9; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( !IsAgile((struct IUnknown *)this) || IsAgile(a2) )
    {
      AcquireSRWLockExclusive(this + 2);
      Microsoft::WRL::ComPtr<IUnknown>::operator=(&this[4], a2);
      ReleaseSRWLockExclusive(this + 2);
      return 0;
    }
    else
    {
      LODWORD(v9) = 0;
      v4 = GlobalInterfaceTable::Marshal(a2, &GUID_00000000_0000_0000_c000_000000000046, (unsigned int *)&v9);
      if ( v4 >= 0 )
      {
        AcquireSRWLockExclusive(this + 2);
        Ptr = (unsigned int)this[3].Ptr;
        LODWORD(this[3].Ptr) = (_DWORD)v9;
        ReleaseSRWLockExclusive(this + 2);
        if ( Ptr )
          GlobalInterfaceTable::Revoke(Ptr);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive(this + 2);
    v5 = this[4].Ptr;
    this[4].Ptr = 0LL;
    v9 = v5;
    v6 = (unsigned int)this[3].Ptr;
    LODWORD(this[3].Ptr) = 0;
    ReleaseSRWLockExclusive(this + 2);
    if ( v6 )
      GlobalInterfaceTable::Revoke(v6);
    else
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
    v4 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  }
  return (unsigned int)v4;
}
