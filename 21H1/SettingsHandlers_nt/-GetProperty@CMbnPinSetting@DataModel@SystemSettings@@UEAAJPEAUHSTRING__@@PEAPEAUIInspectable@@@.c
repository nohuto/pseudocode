/*
 * XREFs of ?GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009E250
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180099D4C (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009E9C0 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A4700 (-Register@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::GetProperty(
        SystemSettings::DataModel::CMbnPinSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int PVStatics; // ebx
  __int64 v7; // rcx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  char v13; // si
  __int64 v14; // rdx
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  char v17; // si
  __int64 v18; // rdx
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  char v21; // si
  __int64 v22; // rdx
  const WCHAR *v23; // rax
  const WCHAR *v25; // rax
  char v26; // si
  __int64 v27; // rdx
  const WCHAR *v28; // rax
  const WCHAR *v29; // rax
  char v30; // si
  __int64 v31; // rdx
  const WCHAR *v32; // rax
  unsigned int v33; // esi
  const WCHAR *v34; // rax
  const WCHAR *v35; // rax
  char v36; // si
  __int64 v37; // rdx

  PVStatics = -2147467259;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 217) )
  {
    *((_BYTE *)this + 217) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 28),
      (__int64)this - 64);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(
      v7,
      (char *)this - 32);
    SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"EnterPIN", -1, 0) == 2 )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 32);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"ConfirmPIN", -1, 0) == 2 )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 38);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"EnterNewPIN", -1, 0) == 2 )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 35);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  v12 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v12, -1, L"ShouldShowError", -1, 0) == 2 )
  {
    v13 = *((_BYTE *)this + 244);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v14) = v13,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v14,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"ErrorMessage", -1, 0) == 2 )
    goto LABEL_27;
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"ShouldShowInvalidPinError", -1, 0) == 2 )
  {
    v17 = *((_BYTE *)this + 245);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v18) = v17,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v18,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"InvalidPinErrorMessage", -1, 0) == 2 )
    goto LABEL_27;
  v20 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v20, -1, L"ShouldShowPinMismatchError", -1, 0) == 2 )
  {
    v21 = *((_BYTE *)this + 246);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v22) = v21,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v22,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"PinMismatchErrorMessage", -1, 0) == 2 )
  {
LABEL_27:
    v9 = (const WCHAR *)*((_QWORD *)this + 41);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  v25 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v25, -1, L"IsFinishEnabled", -1, 0) == 2 )
  {
    v26 = *((_BYTE *)this + 247);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v27) = v26,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v27,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v28 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v28, -1, L"ActionDescription", -1, 0) == 2 )
      return (unsigned int)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CMbnPinSetting *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
                             this,
                             a3);
    v29 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v29, -1, L"AsyncInvokeSucceeded", -1, 0) == 2 )
    {
      v30 = *((_BYTE *)this + 357);
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v31) = v30,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v31,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v32 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v32, -1, L"PinLengthMax", -1, 0) == 2 )
      {
        v33 = *((_DWORD *)this + 90);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v33,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        v34 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v34, -1, L"TriggerCancel", -1, 0) == 2 )
        {
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              0LL,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
        }
        else
        {
          v35 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v35, -1, L"IsSettingsGroupApplicable", -1, 0) == 2 )
          {
            v36 = *((_BYTE *)this + 248);
            PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
            if ( PVStatics < 0
              || (LOBYTE(v37) = v36,
                  PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                v37,
                                a3),
                  PVStatics < 0) )
            {
              *a3 = 0LL;
            }
          }
        }
      }
    }
  }
  return (unsigned int)PVStatics;
}
