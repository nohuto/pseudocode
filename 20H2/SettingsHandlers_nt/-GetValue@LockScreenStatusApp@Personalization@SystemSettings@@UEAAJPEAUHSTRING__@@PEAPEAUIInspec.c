/*
 * XREFs of ?GetValue@LockScreenStatusApp@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801186A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::GetValue(
        SystemSettings::Personalization::LockScreenStatusApp *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rsi
  int PVStatics; // edi
  __int64 v11; // rdx
  const WCHAR *v12; // rax
  __int64 v13; // rsi
  const WCHAR *v14; // rax
  __int64 v15; // rax
  bool v16; // si
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  int String; // eax
  __int64 v20; // rdx
  __int64 v22; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPOLESTR lpsz; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Title", -1, 0) == 2
    || (v7 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v7, -1, L"QuickActionTitle", -1, 0) == 2) )
  {
    v22 = *((_QWORD *)this + 29);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v22,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v11 = 102LL;
      goto LABEL_39;
    }
    return 0LL;
  }
  v8 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v8, -1, L"ToolTip", -1, 0) != 2 )
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"Icon", -1, 0) == 2 )
    {
      v13 = *((_QWORD *)this + 30);
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v13,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v11 = 110LL;
        goto LABEL_39;
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"IsIconVisible", -1, 0) != 2 )
      {
        v18 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v18, -1, L"Id", -1, 0) != 2 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
            (const char *)0x80070057LL);
          return 2147942487LL;
        }
        lpsz = 0LL;
        String = StringFromCLSID((const IID *const)this + 16, &lpsz);
        PVStatics = String;
        if ( String >= 0 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString(lpsz, a3);
          PVStatics = String;
          if ( String >= 0 )
          {
            if ( lpsz )
              CoTaskMemFree(lpsz);
            return 0LL;
          }
          v20 = 120LL;
        }
        else
        {
          v20 = 119LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)String);
        if ( lpsz )
          CoTaskMemFree(lpsz);
        return (unsigned int)PVStatics;
      }
      v15 = *((_QWORD *)this + 32) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v15 )
        v15 = *((_QWORD *)this + 33) - *(_QWORD *)GUID_NULL.Data4;
      v16 = v15 != 0;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v17) = v16,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v17,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v11 = 114LL;
        goto LABEL_39;
      }
    }
    return 0LL;
  }
  v9 = *((_QWORD *)this + 31);
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v9,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
  if ( PVStatics >= 0 )
    return 0LL;
  v11 = 106LL;
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)PVStatics);
  return (unsigned int)PVStatics;
}
