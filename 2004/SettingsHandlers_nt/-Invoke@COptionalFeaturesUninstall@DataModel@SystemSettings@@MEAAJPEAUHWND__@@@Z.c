/*
 * XREFs of ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801708E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F4668 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18016DAC4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x18016DB34 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ??$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@Z @ 0x180174220 (--$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::Invoke(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        HWND a2)
{
  unsigned int v3; // ebx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rcx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v5; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v6; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  void *v13; // rsi
  int v14; // eax
  _QWORD *v15; // rcx
  LPVOID v17; // rcx
  LPVOID pv[4]; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+78h] [rbp-90h]
  __int128 v21; // [rsp+88h] [rbp-80h]
  __int128 v22; // [rsp+98h] [rbp-70h]
  __int128 v23; // [rsp+A8h] [rbp-60h]
  _OWORD v24[7]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]
  _OWORD *v26; // [rsp+138h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+148h] [rbp+40h] BYREF

  pv[3] = (LPVOID)-2LL;
  v3 = 0;
  if ( *((_DWORD *)this + 54) )
  {
    memset_0(v19, 0, 0x60uLL);
    LODWORD(v19[0]) = 3;
    *((_QWORD *)&v19[0] + 1) = *((_QWORD *)this + 34);
    *(_QWORD *)&v20 = *((_QWORD *)this + 31);
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
    {
      v24[0] = v19[0];
      v24[1] = v19[1];
      v24[2] = v20;
      v24[3] = v21;
      v24[4] = v22;
      v24[5] = v23;
      v5 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      v26 = v24;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_0a9e2e77757166d0ebc4331dcefdf894_>(
        (char *)v5 + 40,
        &v26);
      v6 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v6);
      return (*(unsigned int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, _QWORD, _QWORD))(*(_QWORD *)AdminHelper + 32LL))(
               AdminHelper,
               *((_QWORD *)this + 31),
               0LL);
    }
    return v3;
  }
  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_2e941141_7f97_4756_ba1d_9decde894a3d, &ppv) < 0 )
    goto LABEL_24;
  memset(pv, 0, 24);
  v8 = *((_QWORD *)this + 29);
  if ( v8 == -1LL )
  {
    v9 = *((_QWORD *)this + 28);
    if ( v9 )
    {
      do
        ++v8;
      while ( *(_WORD *)(v9 + 2 * v8) );
    }
    else
    {
      v8 = 0LL;
    }
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)pv,
          *((const unsigned __int16 **)this + 28),
          v8);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            (__int64 *)pv,
            (char *)L"&internal=true",
            0xEuLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1031LL;
      goto LABEL_14;
    }
    v13 = pv[0];
    v14 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID, _QWORD, _OWORD **))(*(_QWORD *)ppv + 24LL))(
            ppv,
            L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
            pv[0],
            0LL,
            &v26);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x408,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_17;
    }
    if ( v13 )
      CoTaskMemFree(v13);
LABEL_24:
    v17 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return v3;
  }
  v12 = 1030LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
    (const char *)(unsigned int)v10);
  v13 = pv[0];
LABEL_17:
  if ( v13 )
    CoTaskMemFree(v13);
  v15 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v15 + 16LL))(v15, *v15);
  }
  return v11;
}
