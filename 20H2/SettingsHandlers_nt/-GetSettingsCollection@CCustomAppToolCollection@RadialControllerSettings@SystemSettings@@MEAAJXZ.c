/*
 * XREFs of ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x18019D6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004AE1C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18019AC1C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ??1?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x18019ADA4 (--1-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18019AE14 (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019CCFC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A24BC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801BA3F8 (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::GetSettingsCollection(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollection *this)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rbx
  char *StringRawBuffer; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  unsigned int v6; // r14d
  struct Windows::Data::Input::RadialControllerTool *i; // rbx
  int v8; // eax
  unsigned int v9; // esi
  struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v10; // rdi
  char *v11; // r15
  __int64 v12; // rdx
  struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v14; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Data::Input::RadialControllerTool *v15[4]; // [rsp+28h] [rbp-48h] BYREF
  void *v16[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  unsigned __int64 v18; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v15[3] = (struct Windows::Data::Input::RadialControllerTool *)-2LL;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(*((HSTRING *)this + 32), 0LL);
  v18 = 7LL;
  v17 = 0LL;
  LOWORD(v16[0]) = 0;
  if ( *(_WORD *)StringRawBuffer )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&StringRawBuffer[2 * v4] );
  }
  else
  {
    v4 = 0LL;
  }
  std::wstring::assign(v16, StringRawBuffer, v4);
  v5 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
         (__int64 *)Instance + 36,
         v16);
  std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(v15, v5);
  if ( v18 >= 8 )
    operator delete(v16[0]);
  v18 = 7LL;
  v17 = 0LL;
  LOWORD(v16[0]) = 0;
  v6 = 0;
  for ( i = v15[0]; ; i = (struct Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
  {
    if ( i == v15[1] )
      goto LABEL_21;
    if ( v6 >= 0x10 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollection.cpp",
        "na",
        48,
        "Exceeded maximum number of custom tools per app");
LABEL_21:
      v9 = 0;
      goto LABEL_22;
    }
    v14 = 0LL;
    v8 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance(
           *((HSTRING *)this + 32),
           v6,
           i,
           &v14);
    v9 = v8;
    v10 = v14;
    if ( v8 < 0 )
      break;
    v11 = (char *)v14 + 32;
    v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
           *((_QWORD *)this + 26),
           0,
           ((unsigned __int64)v14 + 32) & -(__int64)(v14 != 0LL),
           1);
    v9 = v8;
    if ( v8 < 0 )
    {
      v12 = 54LL;
      goto LABEL_18;
    }
    ++v6;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))((__int64)v10 + 32);
  }
  v12 = 53LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollection.cpp",
    (const char *)(unsigned int)v8);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v10 + 4) + 16LL))((__int64)v10 + 32);
LABEL_22:
  std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>((__int64)v15);
  return v9;
}
