/*
 * XREFs of ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180184970
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BA744 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DA7B0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800DAE28 (-IsPPIEdition@@YA_NXZ.c)
 *     LUAGetUACPromptPolicy @ 0x18022E4D8 (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::GetProperty(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v5; // bl
  unsigned int v7; // esi
  const unsigned __int16 *v8; // r8
  char v9; // cl
  struct IInspectable **v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  char v22; // si
  int v23; // eax
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  const wchar_t *v28; // rax
  const WCHAR *v29; // rcx
  int v30; // [rsp+50h] [rbp+18h] BYREF
  char v31; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6D30, (const unsigned __int16 *)a3) )
  {
    v9 = *((_BYTE *)this + 312);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6D20, v8) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_EnableButtonText",
                           a3,
                           v11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6C80, (const unsigned __int16 *)v11) )
  {
    v9 = *((_BYTE *)this + 313);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6C60, v12) )
  {
    v9 = *((_BYTE *)this + 314);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6F78, v13) )
  {
    v9 = *((_BYTE *)this + 315);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6F48, v14) )
  {
    v9 = *((_BYTE *)this + 316);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6F20, v15) )
  {
    v9 = *((_BYTE *)this + 320);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6EF0, v16) )
  {
    v9 = *((_BYTE *)this + 317);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6EC8, v17) )
  {
    v9 = *((_BYTE *)this + 318);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6EA8, v18) )
  {
    if ( *((_BYTE *)this + 321) || *((_BYTE *)this + 323) || *((_BYTE *)this + 322) )
      v5 = 1;
    v9 = v5;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6E80, v19) )
  {
    v9 = *((_BYTE *)this + 331);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6B58, v20) )
  {
    v22 = 1;
    if ( IsPPIEdition() )
    {
      v23 = 1;
    }
    else
    {
      if ( (int)LUAGetUACPromptPolicy(&v30, &v31) < 0 )
        return SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v23 = v30;
    }
    if ( !*((_BYTE *)this + 319) || !v23 )
      v22 = 0;
    v9 = v22;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6E60, v21) )
  {
    v9 = *((_BYTE *)this + 324);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7238, v25) )
  {
    v9 = *((_BYTE *)this + 325);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F71F0, v26) )
  {
    if ( *((_BYTE *)this + 326) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoDiscoveryError";
    }
    else if ( *((_BYTE *)this + 327) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoEmailAddressError";
    }
    else if ( *((_BYTE *)this + 328) )
    {
      v28 = L"CorpDeviceManagementEmailDialogInvalidEmailAddressError";
    }
    else if ( *((_BYTE *)this + 329) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoPasswordError";
    }
    else
    {
      v28 = L"CorpDeviceManagementEmailDialogWebAuthError";
      if ( !*((_BYTE *)this + 330) )
        v28 = (const wchar_t *)&pszDefault;
    }
    v29 = (const WCHAR *)v28;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v29, a3, (unsigned int)v27);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6B18, v27)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6AD0, v27)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6A80, v27)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6E00, v27) )
  {
    v29 = &pszDefault;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v29, a3, (unsigned int)v27);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6FB0, v27) )
  {
    v29 = (const WCHAR *)*((_QWORD *)this + 53);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v29, a3, (unsigned int)v27);
  }
  return v7;
}
