/*
 * XREFs of ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A8A30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18004ED00 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z @ 0x1800707F8 (-CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AFB78 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DAFE0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801A6948 (-CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801A7118 (-CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::GetProperty(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // r14d
  const unsigned __int16 *v7; // r8
  unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  struct IInspectable **v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rbx
  const unsigned __int16 *v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  const unsigned __int16 *v19; // r8
  char *v20; // rbx
  char *v21; // rdi
  char *v22; // rsi
  const unsigned __int16 *v23; // r8
  char *v24; // rbx
  char *v25; // rdi
  const unsigned __int16 *v26; // r8
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct SystemSettings::DataModel::COptionalFeaturesInstall *v28; // [rsp+70h] [rbp+40h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC7E0, v7) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 30);
LABEL_3:
    v10 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, v10, (unsigned int)v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC890, v8) )
  {
    v13 = (const unsigned __int16 *)*((_QWORD *)this + 53);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 30);
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v28);
    v15 = SystemSettings::DataModel::COptionalFeaturesInstall::CreateInstance(&v28, v14, v13, *((_BYTE *)this + 457));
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
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v28);
      return v16;
    }
    v15 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v28 + 4))(
            (char *)v28 + 32,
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC878, v12) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 34);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC8F0, v8) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 37);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC8C0, v8) )
  {
    v20 = (char *)*((_QWORD *)this + 46);
    v21 = (char *)*((_QWORD *)this + 53);
    v22 = (char *)*((_QWORD *)this + 30);
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v28);
    v15 = SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
            &v28,
            v22,
            v21,
            v20,
            *((_DWORD *)this + 105));
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 726LL;
      goto LABEL_10;
    }
    v15 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v28 + 4))(
            (char *)v28 + 32,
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC9C8, v19) )
  {
    v24 = (char *)*((_QWORD *)this + 30);
    v25 = (char *)*((_QWORD *)this + 27);
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v28);
    v15 = SystemSettings::DataModel::COptionalFeaturesCancel::CreateInstance(&v28, v25, v24);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 732LL;
      goto LABEL_10;
    }
    v15 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v28 + 4))(
            (char *)v28 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 733LL;
      goto LABEL_10;
    }
LABEL_27:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v28);
    return v6;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC990, v23) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 43);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCA28, v8) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 40);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC9F0, v8) )
  {
    v9 = (const WCHAR *)&unk_1802FCA68;
    if ( *((_DWORD *)this + 104) != 1 )
      v9 = (const WCHAR *)&unk_1802FCA64;
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCAE0, v8) )
  {
    v10 = a3;
    if ( !*((_BYTE *)this + 456) )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_CancelingDescription",
                             a3,
                             (struct IInspectable **)v8);
    v9 = &pszDefault;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, v10, (unsigned int)v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC978, v8) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 456), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297100, v26) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 113), a3);
  return v6;
}
