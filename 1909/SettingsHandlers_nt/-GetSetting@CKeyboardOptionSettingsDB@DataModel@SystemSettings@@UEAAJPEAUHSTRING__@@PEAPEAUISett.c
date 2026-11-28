/*
 * XREFs of ?GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180053E20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     ?CreateInstance@CHardwareKeyboardDescription@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x180053B2C (-CreateInstance@CHardwareKeyboardDescription@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODD.c)
 *     ?CreateInstance@CKeyboardOption@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG1PEAPEAUISettingItem@23@@Z @ 0x180053BCC (-CreateInstance@CKeyboardOption@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG.c)
 *     ?CreateInstance@CKeyboardOptionReversed@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG1PEAPEAUISettingItem@23@@Z @ 0x180053CA4 (-CreateInstance@CKeyboardOptionReversed@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATY.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardOptionSettingsDB::GetSetting(
        SystemSettings::DataModel::CKeyboardOptionSettingsDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  int Instance; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // r8
  unsigned int v13; // ebx
  const WCHAR **v14; // rdi
  struct SystemSettings::DataModel::ISettingItem *v15; // rax
  _BYTE v17[1952]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7F0h] [rbp+6E8h]
  struct SystemSettings::DataModel::ISettingItem *v19; // [rsp+808h] [rbp+700h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802965E0, (const unsigned __int16 *)a3) )
  {
    memcpy_0(v17, (char *)this + 32, 0x794uLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Instance = SystemSettings::DataModel::CKeyboardOptionReversed::CreateInstance(v17, v7, v8, &v19);
    v10 = Instance;
    if ( Instance < 0 )
    {
      v11 = 82LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
        (const char *)(unsigned int)Instance,
        -2);
      goto LABEL_16;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180296510, v6) )
  {
    memcpy_0(v17, (char *)this + 32, 0x794uLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Instance = SystemSettings::DataModel::CHardwareKeyboardDescription::CreateInstance(v17, (__int64 *)&v19);
    v10 = Instance;
    if ( Instance < 0 )
    {
      v11 = 86LL;
      goto LABEL_14;
    }
  }
  else
  {
    v13 = 0;
    v14 = (const WCHAR **)off_1802595E0;
    while ( !SystemSettings::DataModel::IsHstringEqual(a2, *v14, v12) )
    {
      ++v13;
      ++v14;
      if ( v13 >= 8 )
        goto LABEL_10;
    }
    memcpy_0(v17, (char *)this + 32, 0x794uLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Instance = SystemSettings::DataModel::CKeyboardOption::CreateInstance(
                 v17,
                 (__int64)off_180259620[v13],
                 (__int64)off_180259660[v13],
                 &v19);
    v10 = Instance;
    if ( Instance < 0 )
    {
      v11 = 94LL;
      goto LABEL_14;
    }
  }
LABEL_10:
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    *a3 = v15;
    v10 = 0;
  }
  else
  {
    v10 = -2147024809;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return v10;
}
