/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014B5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005B990 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x18014B0F0 (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x18014B18C (-_Free@_bstr_t@@AEAAXXZ.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x18014E3F8 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 *     wcscmp_0 @ 0x18023A172 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  char v7; // bl
  __int64 result; // rax
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  _bstr_t *v11; // rax
  _bstr_t *v12; // r14
  _bstr_t *v13; // rcx
  const WCHAR *v14; // rax
  _bstr_t *v15; // rax
  const WCHAR *v16; // rax
  _bstr_t *v17; // rax
  const WCHAR *v18; // rax
  _bstr_t *v19; // rax
  HANDLE v20; // rax
  void *v21; // r14
  const WCHAR *v22; // rax
  unsigned int v23; // ecx
  const WCHAR *v24; // rax
  const WCHAR *v25; // rax
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  const WCHAR *v28; // rax
  const WCHAR *v29; // rax
  const WCHAR *v30; // rax
  HSTRING v31; // rbx
  HSTRING v32; // rsi
  HSTRING *v33; // r8
  int ResourceStringById; // eax
  const WCHAR *v35; // rcx
  int PVStatics; // esi
  const WCHAR *v37; // rax
  char v38; // bl
  __int64 v39; // rdx
  const WCHAR *v40; // rax
  char v41; // bl
  __int64 v42; // rdx
  const WCHAR *v43; // rax
  char v44; // bl
  __int64 v45; // rdx
  const WCHAR *v46; // rax
  char v47; // bl
  __int64 v48; // rdx
  _BYTE v49[8]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v50[8]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v51[8]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v52[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v53; // [rsp+50h] [rbp-10h]
  DWORD ThreadId; // [rsp+B0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+58h] BYREF

  v53 = -2LL;
  *a3 = 0LL;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"AreNotBusy", -1, 0) == 2 )
  {
    v7 = *((_BYTE *)this + 248);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v9) = v7,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v9,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"Email", -1, 0) == 2 )
  {
    v11 = _bstr_t::_bstr_t((_bstr_t *)v49, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress");
    v12 = v11;
    if ( *(_QWORD *)v11 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v11 + 16LL));
    _bstr_t::_Free((_bstr_t *)&SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty);
    v13 = (_bstr_t *)v49;
LABEL_24:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty = *(_QWORD *)v12;
    _bstr_t::_Free(v13);
    v20 = CreateThread(
            0LL,
            0LL,
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath,
            0LL,
            0,
            &ThreadId);
    v21 = v20;
    if ( v20 )
      WaitForSingleObject(v20, 0xFFFFFFFF);
    CloseHandle(v21);
    goto LABEL_37;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"Phone", -1, 0) == 2 )
  {
    v15 = _bstr_t::_bstr_t((_bstr_t *)v50, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber");
    v12 = v15;
    if ( *(_QWORD *)v15 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v15 + 16LL));
    _bstr_t::_Free((_bstr_t *)&SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty);
    v13 = (_bstr_t *)v50;
    goto LABEL_24;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"Website", -1, 0) == 2 )
  {
    v17 = _bstr_t::_bstr_t((_bstr_t *)v51, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite");
    v12 = v17;
    if ( *(_QWORD *)v17 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v17 + 16LL));
    _bstr_t::_Free((_bstr_t *)&SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty);
    v13 = (_bstr_t *)v51;
    goto LABEL_24;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"WebsiteUri", -1, 0) == 2 )
  {
    v19 = _bstr_t::_bstr_t((_bstr_t *)v52, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite");
    v12 = v19;
    if ( *(_QWORD *)v19 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v19 + 16LL));
    _bstr_t::_Free((_bstr_t *)&SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty);
    v13 = (_bstr_t *)v52;
    goto LABEL_24;
  }
  v22 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v22, -1, L"SuccessSync", -1, 0) == 2 )
  {
    v23 = 1;
LABEL_33:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v23);
    goto LABEL_37;
  }
  v24 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v24, -1, L"LastSync", -1, 0) == 2 )
  {
    v23 = 0;
    goto LABEL_33;
  }
  v25 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v25, -1, L"LastSyncSuccess", -1, 0) == 2 )
  {
    v23 = 2;
    goto LABEL_33;
  }
  v26 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v26, -1, L"ServerAddress", -1, 0) == 2 )
  {
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4u);
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    *((_BYTE *)this + 252) = 1;
LABEL_37:
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    v27 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v27, -1, L"Email", -1, 0) == 2 )
    {
      *((_BYTE *)this + 249) = 1;
    }
    else
    {
      v28 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v28, -1, L"Phone", -1, 0) == 2 )
      {
        *((_BYTE *)this + 250) = 1;
      }
      else
      {
        v29 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v29, -1, L"Website", -1, 0) == 2
          || (v30 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v30, -1, L"WebsiteUri", -1, 0) == 2) )
        {
          *((_BYTE *)this + 251) = 1;
        }
      }
    }
    v31 = 0LL;
    v32 = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value;
    if ( !wcscmp_0(
            (const wchar_t *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
            L"CorpDeviceManagementNoValue") )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoValue",
                             &string,
                             v33);
      v31 = string;
      if ( ResourceStringById >= 0 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v31,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        goto LABEL_55;
      }
      v35 = &pszDefault;
    }
    else
    {
      v35 = (const WCHAR *)v32;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(v35, a3);
LABEL_55:
    WindowsDeleteString(v31);
    return (unsigned int)PVStatics;
  }
  v37 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v37, -1, L"isEmailPresent", -1, 0) == 2 )
  {
    v38 = *((_BYTE *)this + 249);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v39) = v38,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v39,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v40 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v40, -1, L"isPhoneNumberPresent", -1, 0) == 2 )
    {
      v41 = *((_BYTE *)this + 250);
      result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( (int)result < 0
        || (LOBYTE(v42) = v41,
            result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v42,
                       a3),
            (int)result < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v43 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v43, -1, L"isWebsitePresent", -1, 0) == 2 )
      {
        v44 = *((_BYTE *)this + 251);
        result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( (int)result < 0
          || (LOBYTE(v45) = v44,
              result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v45,
                         a3),
              (int)result < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        v46 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v46, -1, L"isServerAddressPresent", -1, 0) == 2 )
        {
          v47 = *((_BYTE *)this + 252);
          result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( (int)result < 0
            || (LOBYTE(v48) = v47,
                result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v48,
                           a3),
                (int)result < 0) )
          {
            *a3 = 0LL;
          }
        }
        else
        {
          return 2147942487LL;
        }
      }
    }
  }
  return result;
}
