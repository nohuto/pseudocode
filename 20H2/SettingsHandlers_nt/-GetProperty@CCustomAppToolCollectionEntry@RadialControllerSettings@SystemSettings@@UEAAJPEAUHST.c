/*
 * XREFs of ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BAE90
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B9CE0 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002644 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18004B550 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x18019C744 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x18019D090 (-CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettin.c)
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x1801BD5E8 (-Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspecta.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetProperty(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int String; // ebx
  __int64 v8; // rdx
  const WCHAR *v10; // rax
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rax
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rax
  PCWSTR v15; // rdi
  const struct _tlgProvider_t *v16; // r8
  __int64 v17; // r9
  const unsigned __int16 *v18; // rax
  const WCHAR *v19; // rax
  HSTRING v20; // rcx
  const WCHAR *v21; // rax
  int v22; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v23; // rbx
  unsigned int v24; // edi
  __int64 v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v27; // [rsp+60h] [rbp+18h] BYREF
  __int64 v28; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Icon", -1, 0) == 2 )
  {
    LODWORD(v27) = (unsigned __int16)(*((_WORD *)this + 144) - 3770);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)&v27, a3);
    if ( String < 0 )
    {
      v8 = 151LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"ToolName", -1, 0) == 2 )
  {
    if ( *((_QWORD *)this + 30) )
    {
      v11 = (const WCHAR *)((char *)this + 224);
      if ( *((_QWORD *)this + 31) >= 8uLL )
        v11 = *(const WCHAR **)v11;
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
      if ( String < 0 )
      {
        v8 = 163LL;
        goto LABEL_4;
      }
    }
    else
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(L" ", a3);
      if ( String < 0 )
      {
        v8 = 159LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  v12 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v12, -1, L"CommandsSummary", -1, 0) == 2 )
  {
    v13 = (const WCHAR *)((char *)this + 256);
    if ( *((_QWORD *)this + 35) >= 8uLL )
      v13 = *(const WCHAR **)v13;
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
    if ( String < 0 )
    {
      v8 = 168LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"DynamicSettingsDatabaseValue", -1, 0) == 2 )
  {
    v15 = WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
    v16 = InputDial::InputDialTelemetry::Provider();
    if ( *(_DWORD *)v16 > 5u
      && (*((_QWORD *)v16 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v16 + 3) & 0x200000000000LL) == *((_QWORD *)v16 + 3) )
    {
      LODWORD(v27) = *((_DWORD *)this + 72);
      v28 = (__int64)v15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)v16,
        (unsigned __int8 *)dword_180334364,
        (__int64)v16,
        v17,
        (const WCHAR **)&v28,
        (__int64)&v27);
    }
    v18 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
    String = SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
               (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
             + 37,
               v18,
               *((_DWORD *)this + 72),
               a3);
    if ( String < 0 )
    {
      v8 = 173LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"RemoveAction", -1, 0) != 2 )
  {
    String = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               a3);
    if ( String < 0 )
    {
      v8 = 183LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v20 = (HSTRING)*((_QWORD *)this + 27);
  v27 = 0LL;
  v21 = WindowsGetStringRawBuffer(v20, 0LL);
  v22 = SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::CreateInstance(
          v21,
          *((_DWORD *)this + 72),
          &v27);
  v23 = v27;
  v24 = v22;
  if ( v22 >= 0 )
  {
    v22 = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *, GUID *, struct IInspectable **))v27)(
            v27,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v24 = v22;
    if ( v22 < 0 )
    {
      v25 = 179LL;
      goto LABEL_30;
    }
    (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *))(*(_QWORD *)v23 + 16LL))(v23);
    return 0LL;
  }
  v25 = 178LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
    (const char *)(unsigned int)v22);
  if ( v23 )
    (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *))(*(_QWORD *)v23 + 16LL))(v23);
  return v24;
}
