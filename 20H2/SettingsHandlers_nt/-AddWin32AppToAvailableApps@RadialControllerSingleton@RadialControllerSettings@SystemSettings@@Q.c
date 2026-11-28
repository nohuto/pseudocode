/*
 * XREFs of ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x1801A43F8
 * Callers:
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180199A78 (-InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800530E8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801A5458 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        char *a2,
        char *a3,
        char *a4)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbx
  const char *v12; // r9
  __int64 result; // rax
  void *v14[4]; // [rsp+30h] [rbp-A8h] BYREF
  void *v15[4]; // [rsp+50h] [rbp-88h] BYREF
  void *v16[4]; // [rsp+70h] [rbp-68h] BYREF
  int v17; // [rsp+90h] [rbp-48h]
  char v18; // [rsp+94h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v14[3] = (void *)7;
  v7 = 0LL;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  v15[3] = (void *)7;
  v15[2] = 0LL;
  LOWORD(v15[0]) = 0;
  v16[3] = (void *)7;
  v16[2] = 0LL;
  LOWORD(v16[0]) = 0;
  v17 = 0;
  v18 = 0;
  if ( *(_WORD *)a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&a2[2 * v8] );
  }
  else
  {
    v8 = 0LL;
  }
  try
  {
    std::wstring::assign(v14, a2, v8);
    if ( *(_WORD *)a3 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&a3[2 * v9] );
    }
    else
    {
      v9 = 0LL;
    }
    std::wstring::assign(v16, a3, v9);
    if ( *(_WORD *)a4 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)&a4[2 * v10] );
      v7 = v10;
    }
    std::wstring::assign(v15, a4, v7);
    v11 = std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator[](
            (char *)this + 432,
            v14);
    if ( (void **)v11 != v14 )
      std::wstring::assign((void **)v11, v14, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (void **)(v11 + 32) != v15 )
      std::wstring::assign((void **)(v11 + 32), v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (void **)(v11 + 64) != v16 )
      std::wstring::assign((void **)(v11 + 64), v16, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *(_DWORD *)(v11 + 96) = v17;
    *(_BYTE *)(v11 + 100) = v18;
    wil::cloud_store::validated_data_reference::~validated_data_reference(v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C6,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v12);
  }
  return result;
}
