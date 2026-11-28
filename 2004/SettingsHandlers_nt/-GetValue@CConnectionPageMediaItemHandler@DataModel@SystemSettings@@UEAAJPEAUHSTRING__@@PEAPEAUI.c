/*
 * XREFs of ?GetValue@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009D650
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005D178 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::GetValue(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable **v8; // r8
  int v9; // eax
  wchar_t *v10; // rcx
  const WCHAR *v12; // rax
  LSTATUS ValueW; // eax
  signed int v14; // ecx
  __int64 v15; // rdx
  int pvData; // [rsp+80h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Status", -1, 0) != 2 )
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"IsSettingsGroupApplicable", -1, 0) != 2 )
      return (unsigned int)-2147024809;
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\MobileBroadband",
               L"DisplayNewCellUX",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v14 = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW <= 0 )
      v14 = ValueW;
    if ( v14 >= 0 && pvData == 1 )
    {
      if ( (int)SystemSettings::DataModel::PropValueHelper::_GetPVStatics() < 0 )
        goto LABEL_19;
      LOBYTE(v15) = 1;
    }
    else
    {
      if ( (int)SystemSettings::DataModel::PropValueHelper::_GetPVStatics() < 0 )
        goto LABEL_19;
      v15 = 0LL;
    }
    if ( (*(int (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
           v15,
           a3) >= 0 )
      return v6;
LABEL_19:
    *a3 = 0LL;
    return v6;
  }
  v9 = *((_DWORD *)this + 63);
  if ( v9 == 3 )
  {
    v10 = L"SystemSettings_Connections_Connected";
  }
  else
  {
    if ( v9 != 2 )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    v10 = L"SystemSettings_Connections_Limited";
  }
  return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                         (SystemSettings::DataModel *)v10,
                         (const unsigned __int16 *)a3,
                         v8);
}
