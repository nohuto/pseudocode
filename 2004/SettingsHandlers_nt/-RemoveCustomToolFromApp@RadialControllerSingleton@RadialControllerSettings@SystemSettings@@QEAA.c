/*
 * XREFs of ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1801A31CC
 * Callers:
 *     ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18019B3C0 (-Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180198D9C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18019A584 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019AE7C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801A19F4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801A5C9C (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801A84AC (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        char *a2,
        int a3)
{
  __int64 v3; // r15
  unsigned __int64 v6; // r8
  _QWORD *v7; // r14
  void **v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rsi
  void **v11; // rbx
  _QWORD v13[2]; // [rsp+38h] [rbp-49h] BYREF
  int v14; // [rsp+48h] [rbp-39h] BYREF
  char *v15; // [rsp+50h] [rbp-31h]
  __int128 v16; // [rsp+58h] [rbp-29h]
  __int128 v17; // [rsp+68h] [rbp-19h]
  char v18; // [rsp+78h] [rbp-9h]
  int v19; // [rsp+7Ch] [rbp-5h]
  void *v20[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v21; // [rsp+90h] [rbp+Fh]
  unsigned __int64 v22; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v13[1] = -2LL;
  v3 = a3;
  v22 = 7LL;
  v21 = 0LL;
  LOWORD(v20[0]) = 0;
  if ( *(_WORD *)a2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)&a2[2 * v6] );
  }
  else
  {
    v6 = 0LL;
  }
  std::wstring::assign(v20, a2, v6);
  v7 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   (__int64 *)this + 36,
                   v20);
  if ( v22 >= 8 )
    operator delete(v20[0]);
  v22 = 7LL;
  v21 = 0LL;
  LOWORD(v20[0]) = 0;
  v8 = (void **)v7[1];
  v9 = (__int64)v8 - *v7;
  if ( (int)v3 >= (int)(v9 / 144) || (int)v3 < 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      553,
      "Attempted to remove a custom app tool at index %d from a collection with %d tools ",
      v3,
      v9 / 144);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    v10 = *v7 + 144 * v3 + 144;
    if ( (void **)v10 != v8 )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::operator=(v10 - 144, v10);
        v10 += 144LL;
      }
      while ( (void **)v10 != v8 );
      v8 = (void **)v7[1];
    }
    v11 = v8 - 18;
    do
    {
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v11);
      v11 += 18;
    }
    while ( v11 != v8 );
    v7[1] -= 144LL;
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    v14 = 8;
    v15 = a2;
    v19 = v3;
    v13[0] = &v14;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      this,
      v13);
    return 0LL;
  }
}
