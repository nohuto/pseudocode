/*
 * XREFs of ?Terminate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJXZ @ 0x1800DF080
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x1800D4674 (--$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@-$CSingletonHelper@UAddVoicesNotificatio.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Terminate(
        SystemSettings::Speech::VoicePackageInstallEventListener *this)
{
  void **v2; // rbx
  void **v3; // rdi
  int v4; // r14d
  void **v6[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  void *v8[3]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-20h]
  __int128 v10; // [rsp+58h] [rbp-18h]

  v6[1] = (void **)-2LL;
  v2 = (void **)*((_QWORD *)this + 3);
  v3 = (void **)*((_QWORD *)this + 4);
  if ( v2 != v3 )
  {
    v6[0] = (void **)&v7;
    do
    {
      v4 = *((_DWORD *)this + 5);
      v9 = 7LL;
      v8[2] = 0LL;
      LOWORD(v8[0]) = 0;
      v10 = 0LL;
      v7 = 2LL;
      if ( v8 != v2 )
        std::wstring::assign(v8, v2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      LODWORD(v10) = v4;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
        (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
        v6);
      if ( v9 >= 8 )
        operator delete(v8[0]);
      v2 += 4;
    }
    while ( v2 != v3 );
  }
  *((_BYTE *)this + 16) = 0;
  return 0LL;
}
