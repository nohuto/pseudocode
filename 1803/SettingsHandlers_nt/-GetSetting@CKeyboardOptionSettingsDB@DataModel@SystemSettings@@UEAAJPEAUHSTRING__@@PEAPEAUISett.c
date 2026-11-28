/*
 * XREFs of ?GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18003B210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateInstance@CHardwareKeyboardDescription@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x18003ADE0 (-CreateInstance@CHardwareKeyboardDescription@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODD.c)
 *     ?CreateInstance@CKeyboardOption@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG1PEAPEAUISettingItem@23@@Z @ 0x18003AECC (-CreateInstance@CKeyboardOption@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG.c)
 *     ?CreateInstance@CKeyboardOptionReversed@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG1PEAPEAUISettingItem@23@@Z @ 0x18003AFF0 (-CreateInstance@CKeyboardOptionReversed@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATY.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardOptionSettingsDB::GetSetting(
        SystemSettings::DataModel::CKeyboardOptionSettingsDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const unsigned __int16 *v6; // r8
  _OWORD *v7; // rax
  _OWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int Instance; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  const unsigned __int16 *v15; // r8
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // ebx
  const WCHAR **v20; // rdi
  _OWORD *v21; // rax
  _OWORD *v22; // rcx
  __int64 v23; // r8
  struct SystemSettings::DataModel::ISettingItem *v24; // rax
  _OWORD v26[122]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7F0h] [rbp+6E8h]
  struct SystemSettings::DataModel::ISettingItem *v28; // [rsp+808h] [rbp+700h] BYREF

  *a3 = 0LL;
  v28 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E8D20, (const unsigned __int16 *)a3) )
  {
    v7 = (_OWORD *)((char *)this + 32);
    v8 = v26;
    v9 = 15LL;
    do
    {
      *v8 = *v7;
      v8[1] = v7[1];
      v8[2] = v7[2];
      v8[3] = v7[3];
      v8[4] = v7[4];
      v8[5] = v7[5];
      v8[6] = v7[6];
      v8 += 8;
      *(v8 - 1) = v7[7];
      v7 += 8;
      --v9;
    }
    while ( v9 );
    *v8 = *v7;
    *((_DWORD *)v8 + 4) = *((_DWORD *)v7 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Instance = SystemSettings::DataModel::CKeyboardOptionReversed::CreateInstance(v26, v10, v11, (__int64 *)&v28);
    v13 = Instance;
    if ( Instance < 0 )
    {
      v14 = 81LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
        (const char *)(unsigned int)Instance,
        -2);
      goto LABEL_23;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E8C50, v6) )
  {
    v16 = (_OWORD *)((char *)this + 32);
    v17 = v26;
    v18 = 15LL;
    do
    {
      *v17 = *v16;
      v17[1] = v16[1];
      v17[2] = v16[2];
      v17[3] = v16[3];
      v17[4] = v16[4];
      v17[5] = v16[5];
      v17[6] = v16[6];
      v17 += 8;
      *(v17 - 1) = v16[7];
      v16 += 8;
      --v18;
    }
    while ( v18 );
    *v17 = *v16;
    *((_DWORD *)v17 + 4) = *((_DWORD *)v16 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Instance = SystemSettings::DataModel::CHardwareKeyboardDescription::CreateInstance(v26, (__int64 *)&v28);
    v13 = Instance;
    if ( Instance < 0 )
    {
      v14 = 85LL;
      goto LABEL_19;
    }
  }
  else
  {
    v19 = 0;
    v20 = (const WCHAR **)off_18029EE10;
    while ( !SystemSettings::DataModel::IsHstringEqual(a2, *v20, v15) )
    {
      ++v19;
      ++v20;
      if ( v19 >= 8 )
        goto LABEL_21;
    }
    v21 = (_OWORD *)((char *)this + 32);
    v22 = v26;
    v23 = 15LL;
    do
    {
      *v22 = *v21;
      v22[1] = v21[1];
      v22[2] = v21[2];
      v22[3] = v21[3];
      v22[4] = v21[4];
      v22[5] = v21[5];
      v22[6] = v21[6];
      v22 += 8;
      *(v22 - 1) = v21[7];
      v21 += 8;
      --v23;
    }
    while ( v23 );
    *v22 = *v21;
    *((_DWORD *)v22 + 4) = *((_DWORD *)v21 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Instance = SystemSettings::DataModel::CKeyboardOption::CreateInstance(
                 v26,
                 (__int64)off_18029EE50[v19],
                 (__int64)off_18029EDD0[v19],
                 (__int64 *)&v28);
    v13 = Instance;
    if ( Instance < 0 )
    {
      v14 = 93LL;
      goto LABEL_19;
    }
  }
  v24 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    *a3 = v24;
    v13 = 0;
  }
  else
  {
LABEL_21:
    v13 = -2147024809;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return v13;
}
