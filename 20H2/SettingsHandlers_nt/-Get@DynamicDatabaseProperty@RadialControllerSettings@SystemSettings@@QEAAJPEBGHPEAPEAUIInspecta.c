/*
 * XREFs of ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x1801BD5E8
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B9CE0 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BAE90 (-GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x180199FB4 (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
        struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **this,
        char *a2,
        int a3,
        struct IInspectable **a4)
{
  char *v6; // r9
  struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *v7; // rcx
  int Instance; // eax
  unsigned int v9; // ebx
  int v10; // eax
  struct IInspectable *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v14; // [rsp+30h] [rbp+8h] BYREF

  v6 = a2;
  *a4 = 0LL;
  v7 = *this;
  if ( !v7 )
  {
    Instance = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                 a2,
                 a3,
                 this);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\dynamicdatabaseproperty.cpp",
        (const char *)(unsigned int)Instance);
      return v9;
    }
    v7 = *this;
  }
  v14 = 0LL;
  v10 = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *, GUID *, struct IInspectable **, char *))v7)(
          v7,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          &v14,
          v6);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v11 = v14;
    if ( v14 )
    {
      ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->AddRef)(v14);
      v11 = v14;
    }
    *a4 = v11;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\dynamicdatabaseproperty.cpp",
      (const char *)(unsigned int)v10);
    v11 = v14;
  }
  if ( v11 )
  {
    v14 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
  }
  return v9;
}
