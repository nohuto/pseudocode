/*
 * XREFs of ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F2090
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005C2C8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F69C4 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FEA6C (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     memcpy_0 @ 0x180239878 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int PVStatics; // edi
  const WCHAR *StringRawBuffer; // rbp
  char v8; // bl
  const WCHAR *v9; // rcx
  __int64 v11; // rdx
  CInputMethodsData *v12; // rcx
  int v13; // eax
  int v14; // ecx
  bool v15; // bl
  __int64 v16; // rdx
  struct IInspectable **v17; // r8
  wchar_t *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rdx
  struct IInspectable **v22; // rbx
  struct IInspectable *v23; // rcx
  _BYTE v25[1952]; // [rsp+40h] [rbp-7B8h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  PVStatics = -2147024809;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Name", -1, 1) == 2 )
  {
    v9 = (const WCHAR *)((char *)this + 632);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"TileText", -1, 1) == 2 )
  {
    v9 = (const WCHAR *)((char *)this + 256);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsInstallable", -1, 1) == 2 )
  {
    if ( *((_BYTE *)this + 1665) || *((_DWORD *)this + 414) == 1 && !*((_BYTE *)this + 1661) )
      v8 = 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v11) = v8,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v11,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsRemovable", -1, 1) == 2 )
  {
    v13 = *((_DWORD *)this + 63);
    if ( !v13 )
    {
      v14 = 2
          - CInputMethodsData::IsRemovable(
              v12,
              (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256));
      v13 = *((_DWORD *)this + 63);
      if ( v14 != v13 )
      {
        *((_DWORD *)this + 63) = v14;
        v13 = v14;
      }
    }
    v15 = v13 == 1;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v16) = v15,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v16,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 1) == 2 )
  {
    v18 = L"SystemSettings_Language_RemoveInputMethod_ActionDescription";
    if ( !*((_BYTE *)this + 1665) )
      v18 = L"SystemSettings_Language_AddInputMethod_ActionDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v18,
                           (const unsigned __int16 *)a3,
                           v17);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsImmersiveIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 414) != 1 || !*((_BYTE *)this + 1661) )
      v8 = 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v19) = v8,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v19,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IMEOptionsDescription", -1, 1) == 2 )
    {
      v18 = L"SystemSettings_Language_IMEOptionsDescription";
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)v18,
                             (const unsigned __int16 *)a3,
                             v17);
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsConfigurableIME", -1, 1) == 2 )
    {
      if ( *((_DWORD *)this + 414) == 1 && *((_BYTE *)this + 1661) )
      {
        v20 = 0LL;
        while ( CompareStringOrdinal((LPCWCH)this + 572, -1, (LPCWCH)off_18028EDD0[v20], -1, 1) != 2 )
        {
          if ( (unsigned __int64)++v20 >= 9 )
            goto LABEL_45;
        }
      }
      else
      {
LABEL_45:
        v8 = 0;
      }
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v21) = v8,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v21,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
    }
    else if ( CompareStringOrdinal(StringRawBuffer, -1, L"DynamicSettingsDatabaseValue", -1, 1) == 2
           && !*((_BYTE *)this + 248) )
    {
      v22 = (struct IInspectable **)((char *)this + 2200);
      v23 = (struct IInspectable *)*((_QWORD *)this + 275);
      if ( v23
        || (memcpy_0(v25, (char *)this + 256, 0x794uLL),
            PVStatics = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(v25, (char *)this + 2200),
            (v23 = *v22) != 0LL) )
      {
        ((void (__fastcall *)(struct IInspectable *))v23->lpVtbl->AddRef)(v23);
        *a3 = *v22;
        return 0;
      }
    }
  }
  return (unsigned int)PVStatics;
}
