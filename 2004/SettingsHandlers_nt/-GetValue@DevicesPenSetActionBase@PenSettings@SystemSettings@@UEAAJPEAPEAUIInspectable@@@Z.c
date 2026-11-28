/*
 * XREFs of ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005D178 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x18015D3C4 (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x18015D468 (-IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x18015D4C8 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ??$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6640fc61c1b66f34ece762adb396642f_@@@Z @ 0x180160ADC (--$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@-$CSingletonHelper@UPenGestureActionChan.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180161384 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x180161BF4 (-UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z.c)
 *     SHRegSubKeyExistsW @ 0x1801D0D28 (SHRegSubKeyExistsW.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::GetValue(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this,
        struct IInspectable **a2)
{
  __int64 v4; // rcx
  struct IInspectable **v5; // r8
  int v6; // ebx
  SystemSettings::DataModel *v7; // rcx
  int ResourceStringValue; // eax
  unsigned int v9; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *Instance; // rax
  const wchar_t *v17; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  unsigned int pvData; // [rsp+80h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+30h] BYREF
  int v21; // [rsp+8Ch] [rbp+34h]
  LPCWSTR lpSubKey; // [rsp+90h] [rbp+38h] BYREF
  __int64 v23; // [rsp+98h] [rbp+40h] BYREF

  *a2 = 0LL;
  lpSubKey = 0LL;
  v23 = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
    *((_DWORD *)this + 52),
    &lpSubKey,
    &v23,
    &v17);
  pvData = -1;
  pcbData = 4;
  RegGetValueW(HKEY_CURRENT_USER, lpSubKey, L"Override", 0x10u, 0LL, &pvData, &pcbData);
  if ( pvData == -1 )
  {
    v6 = 5;
    v11 = *(_QWORD *)v17;
    v14 = (__int64)(*((_QWORD *)v17 + 1) - *(_QWORD *)v17) >> 4;
    if ( (int)v14 > 0 )
    {
      v5 = (struct IInspectable **)(int)v14;
      v15 = 0LL;
      while ( *(_DWORD *)v11 != 5 )
      {
        ++v15;
        v11 += 16LL;
        if ( v15 >= (int)v14 )
          goto LABEL_19;
      }
      goto LABEL_27;
    }
LABEL_19:
    v7 = 0LL;
    goto LABEL_20;
  }
  v6 = 0;
  if ( pvData != 4 )
    v6 = pvData;
  if ( v6 == 6 )
  {
    if ( SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled() )
      goto LABEL_15;
    v6 = 0;
  }
  if ( v6 == 9 )
  {
    if ( SystemSettings::PenSettings::ActionTypeOptionManager::IsWhiteboardInstalled() )
      goto LABEL_15;
    v6 = 5;
  }
  if ( !v6 && (unsigned int)SHRegSubKeyExistsW(v4, v23) )
  {
    v7 = (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_DeviceDefault";
    goto LABEL_13;
  }
LABEL_15:
  v11 = *(_QWORD *)v17;
  v12 = (__int64)(*((_QWORD *)v17 + 1) - *(_QWORD *)v17) >> 4;
  if ( (int)v12 <= 0 )
    goto LABEL_19;
  v5 = (struct IInspectable **)(int)v12;
  v13 = 0LL;
  while ( *(_DWORD *)v11 != v6 )
  {
    ++v13;
    v11 += 16LL;
    if ( v13 >= (int)v12 )
      goto LABEL_19;
  }
LABEL_27:
  v7 = *(SystemSettings::DataModel **)(v11 + 8);
LABEL_20:
  if ( !v7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x234,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
LABEL_13:
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v7, (const unsigned __int16 *)a2, v5);
  v9 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    if ( !*((_BYTE *)this + 216) )
    {
      pcbData = *((_DWORD *)this + 52);
      *((_DWORD *)this + 53) = v6;
      v21 = v6;
      Instance = SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
      lpSubKey = (LPCWSTR)&pcbData;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
        Instance,
        &lpSubKey);
      *((_BYTE *)this + 216) = 1;
    }
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionCache(*((unsigned int *)this + 52), pvData);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x235,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return v9;
  }
}
