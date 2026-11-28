/*
 * XREFs of ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801B4E50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x180017464 (-_Free@_bstr_t@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x1801B2AA4 (--0Data_t@_bstr_t@@QEAA@PEBG@Z.c)
 *     SystemSettings::WorkplaceHandlers::UrlEscapeWrapper @ 0x1801B574C (SystemSettings--WorkplaceHandlers--UrlEscapeWrapper.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath(LPVOID a1)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  void *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  const OLECHAR *v8; // rdi
  unsigned int v9; // edx
  _bstr_t::Data_t *v10; // rax
  bool v11; // cl
  const OLECHAR *StringRawBuffer; // rax
  OLECHAR *v13; // rdx
  LPVOID v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rdi
  int v18; // eax
  const unsigned __int16 *v19; // r8
  LPVOID v20; // rdi
  OLECHAR *v21; // rcx
  unsigned int v22; // edx
  HANDLE ProcessHeap; // rax
  _bstr_t::Data_t *v24; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  char v32; // [rsp+79h] [rbp-8Fh]
  _DWORD v33[3]; // [rsp+7Ch] [rbp-8Ch] BYREF
  PCWSTR pszUrl; // [rsp+88h] [rbp-80h] BYREF
  VARIANTARG v35; // [rsp+90h] [rbp-78h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-60h]
  VARIANTARG pvarg; // [rsp+B0h] [rbp-58h] BYREF
  CLSID v38; // [rsp+C8h] [rbp-40h]
  char v39; // [rsp+D8h] [rbp-30h]
  CLSID pclsid; // [rsp+E8h] [rbp-20h] BYREF
  IRecordInfo *pRecInfo; // [rsp+F8h] [rbp-10h]
  OLECHAR sz[8]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v43; // [rsp+118h] [rbp+10h]
  __int128 v44; // [rsp+128h] [rbp+20h]
  __int128 v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+148h] [rbp+40h]
  int v47; // [rsp+150h] [rbp+48h]
  wchar_t v48; // [rsp+154h] [rbp+4Ch]
  wchar_t Buffer[264]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v36 = -2LL;
  v1 = CoInitializeEx(0LL, 0);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
  v32 = 1;
  ppv = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  pszUrl = 0LL;
  v4 = 0LL;
  v24 = 0LL;
  LODWORD(v26) = 0;
  memset(v33, 0, sizeof(v33));
  *(_QWORD *)&pclsid.Data1 = &v35;
  *(_QWORD *)pclsid.Data4 = &v24;
  v38 = pclsid;
  v39 = 1;
  *(_OWORD *)sz = *(_OWORD *)L"{66D0DB14-5638-475f-A386-629522D8C461}";
  v43 = *(_OWORD *)L"4-5638-475f-A386-629522D8C461}";
  v44 = *(_OWORD *)L"75f-A386-629522D8C461}";
  v45 = *(_OWORD *)L"-629522D8C461}";
  v46 = *(_QWORD *)L"8C461}";
  v47 = *(_DWORD *)L"1}";
  v48 = a66d0db14563847[38];
  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  v5 = CLSIDFromString(sz, &pclsid);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 125LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_46;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_56a4bdd5_835a_4dd5_95b5_44805ca37db0, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 127LL;
    goto LABEL_44;
  }
  v8 = SysAllocString(L"OMADM::AccountID");
  _bstr_t::_Free((volatile signed __int32 **)&v24, v9);
  v10 = (_bstr_t::Data_t *)operator new(0x18uLL);
  *(_QWORD *)&pclsid.Data1 = v10;
  if ( v10 )
    v10 = _bstr_t::Data_t::Data_t(v10, v8);
  v24 = v10;
  if ( v10 )
    v11 = *(_QWORD *)v10 == 0LL;
  else
    v11 = 1;
  if ( !v11
    && SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
    && (StringRawBuffer = WindowsGetStringRawBuffer(
                            *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                       + 8),
                            0LL),
        (v35.llVal = (LONGLONG)SysAllocString(StringRawBuffer)) != 0) )
  {
    v35.vt = 8;
    pclsid = *(CLSID *)&v35.vt;
    pRecInfo = v35.pRecInfo;
    if ( v24 )
      v13 = *(OLECHAR **)v24;
    else
      v13 = 0LL;
    v5 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, CLSID *))(*(_QWORD *)ppv + 104LL))(ppv, v13, &pclsid);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 152LL;
      goto LABEL_44;
    }
    v14 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v5 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v14 + 80LL))(
           v14,
           L"./Vendor/MSFT/DMClient/Provider",
           &v30);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 154LL;
      goto LABEL_44;
    }
    v15 = v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 192LL))(v15, &v28);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 156LL;
      goto LABEL_44;
    }
    v16 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _DWORD *))(*(_QWORD *)v16 + 24LL))(v16, 1LL, &v29, v33);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 158LL;
      goto LABEL_44;
    }
    v17 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 120LL))(v17, &v27);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 160LL;
      goto LABEL_44;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 136LL))(v27, &v26);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 162LL;
      goto LABEL_44;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v27 + 88LL))(
           v27,
           (unsigned int)(v26 - 1),
           &pszUrl);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 164LL;
      goto LABEL_44;
    }
    VariantInit(&pvarg);
    v18 = SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(pszUrl);
    v6 = v18;
    if ( v18 >= 0 )
    {
      if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
        v19 = *(const unsigned __int16 **)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
      else
        v19 = 0LL;
      v4 = *(void **)&v33[1];
      v5 = StringCchPrintfW(Buffer, 260LL, v19, *(_QWORD *)&v33[1]);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v20 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        v5 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *, __int64 *))(*(_QWORD *)v20 + 80LL))(v20, Buffer, &v31);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v31 + 104LL))(v31, &pvarg);
          v6 = v5;
          if ( v5 >= 0 )
          {
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)pvarg.llVal;
            v6 = 0;
            goto LABEL_46;
          }
          v7 = 174LL;
        }
        else
        {
          v7 = 172LL;
        }
      }
      else
      {
        v7 = 170LL;
      }
      goto LABEL_44;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      168LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v18);
    v4 = *(void **)&v33[1];
  }
  else
  {
    v6 = 1;
  }
LABEL_46:
  VariantClear(&v35);
  if ( v24 )
    v21 = *(OLECHAR **)v24;
  else
    v21 = 0LL;
  SysFreeString(v21);
  _bstr_t::_Free((volatile signed __int32 **)&v24, v22);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CoUninitialize();
  return v6;
}
