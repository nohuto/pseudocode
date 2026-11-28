/*
 * XREFs of ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D38C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D7B0 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z @ 0x18005A984 (-CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180095AC8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801D17B8 (-CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801D1F98 (-CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::GetProperty(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // r14d
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  struct IInspectable **v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rbx
  const unsigned __int16 *v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  char *v22; // rbx
  char *v23; // rdi
  char *v24; // rsi
  const unsigned __int16 *v25; // r8
  char *v26; // rbx
  char *v27; // rdi
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // r8
  struct IInspectable **v31; // r8
  const unsigned __int16 *v32; // r8
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct SystemSettings::DataModel::COptionalFeaturesInstall *v34; // [rsp+70h] [rbp+40h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DBF0, v7) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 30);
LABEL_3:
    v10 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DBC0, v8) )
  {
    v13 = (const unsigned __int16 *)*((_QWORD *)this + 53);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 30);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
    v15 = SystemSettings::DataModel::COptionalFeaturesInstall::CreateInstance(&v34, v14, v13, *((_BYTE *)this + 457));
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 711LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
      return v16;
    }
    v15 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v34 + 4))(
            (char *)v34 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 712LL;
      goto LABEL_10;
    }
    goto LABEL_27;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DC20, v12) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 34);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DC08, v19) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 37);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DC60, v20) )
  {
    v22 = (char *)*((_QWORD *)this + 46);
    v23 = (char *)*((_QWORD *)this + 53);
    v24 = (char *)*((_QWORD *)this + 30);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
    v15 = SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
            &v34,
            v24,
            v23,
            v22,
            *((_DWORD *)this + 105));
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 726LL;
      goto LABEL_10;
    }
    v15 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v34 + 4))(
            (char *)v34 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 727LL;
      goto LABEL_10;
    }
    goto LABEL_27;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DC38, v21) )
  {
    v26 = (char *)*((_QWORD *)this + 30);
    v27 = (char *)*((_QWORD *)this + 27);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
    v15 = SystemSettings::DataModel::COptionalFeaturesCancel::CreateInstance(&v34, v27, v26);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 732LL;
      goto LABEL_10;
    }
    v15 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v34 + 4))(
            (char *)v34 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 733LL;
      goto LABEL_10;
    }
LABEL_27:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
    return v6;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DD78, v25) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 43);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DD38, v28) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 40);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DDB8, v29) )
  {
    v9 = (const WCHAR *)&unk_18036DDB0;
    if ( *((_DWORD *)this + 104) != 1 )
      v9 = (const WCHAR *)&unk_18036DE10;
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DDF0, v30) )
  {
    v10 = a3;
    if ( !*((_BYTE *)this + 456) )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_CancelingDescription",
                             a3,
                             v31);
    v9 = &Environment;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DE18, (const unsigned __int16 *)v31) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 456), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036DD10, v32) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 113), a3);
  return v6;
}
