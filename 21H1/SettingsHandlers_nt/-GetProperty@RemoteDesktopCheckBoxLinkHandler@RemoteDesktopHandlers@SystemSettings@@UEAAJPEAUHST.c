/*
 * XREFs of ?GetProperty@RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BF590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180046780 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180060678 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::GetProperty(
        SystemSettings::DataModel **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  char v7; // di
  int PVStatics; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  char v12; // di
  __int64 v13; // rdx
  const WCHAR *v14; // rax
  unsigned __int16 **v15; // r8
  int v16; // eax
  unsigned int v17; // edi
  void *v18; // rbx
  __int64 v19; // rdx
  void *v21; // rcx
  const WCHAR *v22; // rax
  unsigned __int16 **v23; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v25; // r8
  int v26; // eax
  unsigned __int16 *v27; // r15
  int String; // eax
  unsigned __int16 *v29; // rdi
  __int64 v30; // rdx
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v32; // [rsp+40h] [rbp-30h]
  __int64 v33; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v34; // [rsp+50h] [rbp-20h] BYREF
  __int64 v35; // [rsp+58h] [rbp-18h]
  __int64 v36; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char v38; // [rsp+A0h] [rbp+30h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCheckBoxChecked", -1, 0) == 2 )
  {
    v7 = (*((__int64 (__fastcall **)(SystemSettings::DataModel **))*this + 28))(this);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (v9 = *(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics,
          LOBYTE(v9) = v7,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v9,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      return (unsigned int)PVStatics;
    v10 = 186LL;
    goto LABEL_50;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"IsCheckBoxEnabled", -1, 0) == 2 )
  {
    PVStatics = (*((__int64 (__fastcall **)(SystemSettings::DataModel **, char *))*this + 29))(this, &v38);
    if ( PVStatics >= 0 )
    {
      v12 = v38;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v13) = v12,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v13,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics >= 0 )
        return (unsigned int)PVStatics;
      v10 = 192LL;
    }
    else
    {
      v10 = 191LL;
    }
    goto LABEL_50;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"HyperLinkText", -1, 0) != 2 )
  {
    v22 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v22, -1, L"AccName", -1, 0) != 2 )
    {
      PVStatics = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                    (__int64)this,
                    a2,
                    a3);
      if ( PVStatics >= 0 )
        return (unsigned int)PVStatics;
      v10 = 212LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
    pv = 0LL;
    v32 = -1LL;
    v33 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(this[28], (unsigned __int16 **)&pv, v23);
    PVStatics = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v34 = 0LL;
      v35 = -1LL;
      v36 = -1LL;
      v26 = SystemSettings::DataModel::GetResourceStringById(this[27], &v34, v25);
      PVStatics = v26;
      v27 = v34;
      if ( v26 >= 0 )
      {
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (__int64)&v34,
                   (__int64)L"%ws: %ws",
                   pv,
                   v27);
        PVStatics = String;
        v29 = v34;
        if ( String >= 0 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v34, a3);
          PVStatics = String;
          if ( String >= 0 )
          {
            if ( v29 )
              CoTaskMemFree(v29);
            if ( v27 )
              CoTaskMemFree(v27);
            if ( !pv )
              return 0LL;
            v21 = pv;
            goto LABEL_46;
          }
          v30 = 208LL;
        }
        else
        {
          v30 = 207LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
          (const char *)(unsigned int)String);
        if ( v29 )
          CoTaskMemFree(v29);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
          (const char *)(unsigned int)v26);
      }
      if ( v27 )
        CoTaskMemFree(v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)ResourceStringById);
    }
    if ( pv )
      CoTaskMemFree(pv);
    return (unsigned int)PVStatics;
  }
  pv = 0LL;
  v32 = -1LL;
  v33 = -1LL;
  v16 = SystemSettings::DataModel::GetResourceStringById(this[28], (unsigned __int16 **)&pv, v15);
  v17 = v16;
  v18 = pv;
  if ( v16 >= 0 )
  {
    v16 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
    v17 = v16;
    if ( v16 < 0 )
    {
      v19 = 198LL;
      goto LABEL_20;
    }
    if ( !v18 )
      return 0LL;
    v21 = v18;
LABEL_46:
    CoTaskMemFree(v21);
    return 0LL;
  }
  v19 = 197LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
    (const char *)(unsigned int)v16);
  if ( v18 )
    CoTaskMemFree(v18);
  return v17;
}
