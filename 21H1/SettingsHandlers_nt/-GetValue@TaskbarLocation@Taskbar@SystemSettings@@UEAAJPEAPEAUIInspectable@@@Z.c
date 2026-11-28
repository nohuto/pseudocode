/*
 * XREFs of ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801809D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18017E630 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x180180CC4 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::GetValue(
        SystemSettings::Taskbar::TaskbarLocation *this,
        struct IInspectable **a2)
{
  SystemSettings::Taskbar::MultimonEnabled *v4; // rcx
  unsigned int v5; // edi
  int PVStatics; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(this) < 0 )
  {
    v5 = 0;
  }
  else if ( !SystemSettings::Taskbar::MultimonEnabled::GetValue(v4) || (v5 = 4, *((_DWORD *)this + 92) != 4) )
  {
    v5 = *((_DWORD *)this + 91);
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v5,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)PVStatics);
  return (unsigned int)PVStatics;
}
