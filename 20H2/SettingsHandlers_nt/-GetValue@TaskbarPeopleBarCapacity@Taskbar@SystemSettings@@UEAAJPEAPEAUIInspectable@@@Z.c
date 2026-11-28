/*
 * XREFs of ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801815C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801818CC (-EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180185AD0 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::GetValue(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        struct IInspectable **a2)
{
  int v4; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  struct IInspectable *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v14; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::EnsureInitialized(this);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
  v8 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v5);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 446LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)qword_18039B878 + 64LL))(
         qword_18039B878,
         &v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 447LL;
    goto LABEL_6;
  }
  v9 = (unsigned int)v14;
LABEL_10:
  if ( v9 <= 0xA )
  {
    v14 = 0LL;
    v11 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v9 + 30), &v14);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v11);
      v12 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v12->lpVtbl->Release)(v12);
      }
      return v6;
    }
    *a2 = v14;
  }
  return 0LL;
}
