/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180187FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x1800178F0 (-_Free@_bstr_t@@AEAAXXZ.c)
 *     wcscmp_0 @ 0x1800A1422 (wcscmp_0.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AFABC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x180187944 (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x180187AE8 (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x1801898B4 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char v7; // cl
  const unsigned __int16 *v9; // r8
  const wchar_t *v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  _bstr_t *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edx
  HANDLE v17; // rax
  void *v18; // r14
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  unsigned int v21; // ecx
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  HSTRING v28; // rbx
  HSTRING v29; // rdi
  unsigned int v30; // r8d
  HSTRING *v31; // r8
  int ResourceStringById; // eax
  struct IInspectable **v33; // rdx
  const WCHAR *v34; // rcx
  unsigned int v35; // eax
  unsigned int v36; // edi
  const unsigned __int16 *v37; // r8
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // r8
  DWORD ThreadId; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8940, (const unsigned __int16 *)a3) )
  {
    v7 = *((_BYTE *)this + 248);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8EF8, v6) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress";
LABEL_13:
    v14 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)v10);
    _bstr_t::operator=(v15, (__int64)v14);
    _bstr_t::_Free((volatile signed __int32 **)&string, v16);
    v17 = CreateThread(
            0LL,
            0LL,
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath,
            0LL,
            0,
            &ThreadId);
    v18 = v17;
    if ( v17 )
      WaitForSingleObject(v17, 0xFFFFFFFF);
    CloseHandle(v18);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F90B8, v9) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9040, v11)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8FC8, v12) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8F40, v13) )
  {
    v21 = 1;
LABEL_22:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v21);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8F08, v20) )
  {
    v21 = 0;
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8F20, v22) )
  {
    v21 = 2;
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8FA8, v23) )
  {
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4u);
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, (unsigned int)v19);
    *((_BYTE *)this + 252) = 1;
LABEL_26:
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, (unsigned int)v19);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8EF8, v19) )
    {
      *((_BYTE *)this + 249) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F90B8, v25) )
    {
      *((_BYTE *)this + 250) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9040, v26)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8FC8, v27) )
    {
      *((_BYTE *)this + 251) = 1;
    }
    v28 = 0LL;
    v29 = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value;
    if ( !wcscmp_0(
            (const wchar_t *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
            L"CorpDeviceManagementNoValue") )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoValue",
                             &string,
                             v31);
      v28 = string;
      v33 = a3;
      if ( ResourceStringById >= 0 )
      {
        v35 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
LABEL_41:
        v36 = v35;
        WindowsDeleteString(v28);
        return v36;
      }
      v34 = &pszDefault;
    }
    else
    {
      v33 = a3;
      v34 = (const WCHAR *)v29;
    }
    v35 = SystemSettings::DataModel::PropValueHelper::CreateString(v34, v33, v30);
    goto LABEL_41;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8F88, v24) )
  {
    v7 = *((_BYTE *)this + 249);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8F58, v37) )
  {
    v7 = *((_BYTE *)this + 250);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9298, v38) )
  {
    v7 = *((_BYTE *)this + 251);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9268, v39) )
  {
    v7 = *((_BYTE *)this + 252);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  return 2147942487LL;
}
