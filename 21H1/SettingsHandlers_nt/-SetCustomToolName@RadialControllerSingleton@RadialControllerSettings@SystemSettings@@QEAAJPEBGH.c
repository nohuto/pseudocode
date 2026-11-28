/*
 * XREFs of ?SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH0@Z @ 0x1801A1ABC
 * Callers:
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019A9E4 (-SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18019748C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801A00E4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801A438C (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetCustomToolName(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        char *a2,
        int a3,
        char *a4)
{
  __int64 v5; // r15
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  void **v10; // rcx
  const char *v11; // r9
  __int64 result; // rax
  int *v13; // [rsp+20h] [rbp-A8h] BYREF
  int v14; // [rsp+28h] [rbp-A0h] BYREF
  char *v15; // [rsp+30h] [rbp-98h]
  char *v16; // [rsp+38h] [rbp-90h]
  __int128 v17; // [rsp+40h] [rbp-88h]
  __int64 v18; // [rsp+50h] [rbp-78h]
  char v19; // [rsp+58h] [rbp-70h]
  int v20; // [rsp+5Ch] [rbp-6Ch]
  __int64 v21; // [rsp+60h] [rbp-68h]
  void *v22[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v21 = -2LL;
  v5 = a3;
  v23 = 7LL;
  v22[2] = 0LL;
  LOWORD(v22[0]) = 0;
  v8 = -1LL;
  if ( *(_WORD *)a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a2[2 * v9] );
  }
  else
  {
    v9 = 0LL;
  }
  try
  {
    std::wstring::assign(v22, a2, v9);
    v10 = (void **)(144 * v5
                  + 40
                  + *(_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                                 (__int64 *)this + 36,
                                 v22));
    if ( *(_WORD *)a4 )
    {
      do
        ++v8;
      while ( *(_WORD *)&a4[2 * v8] );
    }
    else
    {
      v8 = 0LL;
    }
    std::wstring::assign(v10, a4, v8);
    if ( v23 >= 8 )
      operator delete(v22[0]);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0;
    v14 = 9;
    v15 = a2;
    v16 = a4;
    v20 = v5;
    v13 = &v14;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      this,
      &v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x24B,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v11);
  }
  return result;
}
