/*
 * XREFs of ?_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18018A7D0
 * Callers:
 *     ?OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18018A180 (-OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsRoamingEnabled @ 0x180093608 (IsRoamingEnabled.c)
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x18009365C (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800AECC0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x18018A104 (-IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_.c)
 *     ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x18018A750 (-_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA-AW4SETTIN.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::_Initialize(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx
  _QWORD *v4; // rcx
  __int64 v5; // rax
  char v6; // dl
  __int64 v7; // rcx
  char v8; // bl
  bool v9; // zf
  char v10; // al
  char v11; // al
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>((__int64)v3);
    v4 = v3;
    *v3 = &SystemSettings::DataModel::CRoamingOptionsCoreBase::`vftable';
    v3[2] = 0LL;
  }
  v5 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = v4;
  v14 = 0LL;
  v13 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( *((_QWORD *)this + 21) )
  {
    v8 = 1;
    if ( !IsSettingSyncEnabledSkipUserPolicyCheck(0LL, v6) || (v9 = IsRoamingEnabled(v7) == 0, v10 = 1, v9) )
      v10 = 0;
    *((_BYTE *)this + 176) = v10;
    if ( !SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_1803699B8)
      || (v9 = (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_1803699B8) & 1) == 0,
          v11 = 1,
          v9) )
    {
      v11 = 0;
    }
    *((_BYTE *)this + 177) = v11;
    if ( !SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_1803699B8)
      || (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_1803699B8) & 2) == 0 )
    {
      v8 = 0;
    }
    *((_BYTE *)this + 178) = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
