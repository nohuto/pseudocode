/*
 * XREFs of ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x18014F9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x18014CDDC (-_Free@_bstr_t@@AEAAXXZ.c)
 *     SystemSettings::WorkplaceHandlers::UrlEscapeWrapper @ 0x18014F4B4 (SystemSettings--WorkplaceHandlers--UrlEscapeWrapper.c)
 *     ?_com_issue_error@@YAXJ@Z @ 0x18021D640 (-_com_issue_error@@YAXJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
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
  const OLECHAR *v8; // rsi
  BSTR *v9; // rax
  BSTR *v10; // rdi
  BSTR v11; // rax
  int v12; // ecx
  bool v13; // al
  const OLECHAR *StringRawBuffer; // rax
  OLECHAR *v15; // rdx
  LPVOID v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rcx
  HRESULT v24; // eax
  const unsigned __int16 *v25; // r8
  LPVOID v26; // rdi
  __int64 v27; // rcx
  OLECHAR *v28; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  _QWORD *v35; // rcx
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C8h] BYREF
  OLECHAR **v38; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+68h] [rbp-A0h] BYREF
  int v43; // [rsp+70h] [rbp-98h] BYREF
  char v44; // [rsp+75h] [rbp-93h]
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v46; // [rsp+80h] [rbp-88h] BYREF
  PCWSTR pszUrl; // [rsp+88h] [rbp-80h] BYREF
  VARIANTARG v48; // [rsp+90h] [rbp-78h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-60h]
  VARIANTARG *v50; // [rsp+B0h] [rbp-58h]
  OLECHAR ***v51; // [rsp+B8h] [rbp-50h]
  char v52; // [rsp+C0h] [rbp-48h]
  VARIANTARG pvarg; // [rsp+C8h] [rbp-40h] BYREF
  CLSID pclsid; // [rsp+E8h] [rbp-20h] BYREF
  IRecordInfo *pRecInfo; // [rsp+F8h] [rbp-10h]
  OLECHAR sz[8]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v57; // [rsp+118h] [rbp+10h]
  __int128 v58; // [rsp+128h] [rbp+20h]
  __int128 v59; // [rsp+138h] [rbp+30h]
  __int64 v60; // [rsp+148h] [rbp+40h]
  int v61; // [rsp+150h] [rbp+48h]
  wchar_t v62; // [rsp+154h] [rbp+4Ch]
  wchar_t Buffer[264]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v49 = -2LL;
  v1 = CoInitializeEx(0LL, 0);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
  v44 = 1;
  ppv = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  v37 = 0LL;
  pszUrl = 0LL;
  v4 = 0LL;
  v46 = 0LL;
  v38 = 0LL;
  v43 = 0;
  LODWORD(v45) = 0;
  v50 = &v48;
  v51 = &v38;
  v52 = 1;
  *(_OWORD *)sz = *(_OWORD *)L"{66D0DB14-5638-475f-A386-629522D8C461}";
  v57 = *(_OWORD *)L"4-5638-475f-A386-629522D8C461}";
  v58 = *(_OWORD *)L"75f-A386-629522D8C461}";
  v59 = *(_OWORD *)L"-629522D8C461}";
  v60 = *(_QWORD *)L"8C461}";
  v61 = *(_DWORD *)L"1}";
  v62 = a66d0db14563847[38];
  pclsid = 0LL;
  v5 = CLSIDFromString(sz, &pclsid);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 125LL;
LABEL_57:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_59;
  }
  v5 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_56a4bdd5_835a_4dd5_95b5_44805ca37db0, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 127LL;
    goto LABEL_57;
  }
  v8 = SysAllocString(L"OMADM::AccountID");
  _bstr_t::_Free((_bstr_t *)&v38);
  v9 = (BSTR *)operator new(0x18uLL);
  v10 = v9;
  *(_QWORD *)&pclsid.Data1 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    *((_DWORD *)v9 + 4) = 1;
    v11 = SysAllocString(v8);
    *v10 = v11;
    if ( !v11 && v8 )
      _com_issue_error(v12);
  }
  else
  {
    v10 = 0LL;
  }
  v38 = v10;
  if ( v10 )
    v13 = *v10 == 0LL;
  else
    v13 = 1;
  if ( !v13
    && SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
    && (StringRawBuffer = WindowsGetStringRawBuffer(
                            *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                       + 8),
                            0LL),
        (v48.llVal = (LONGLONG)SysAllocString(StringRawBuffer)) != 0) )
  {
    v48.vt = 8;
    pclsid = *(CLSID *)&v48.vt;
    pRecInfo = v48.pRecInfo;
    if ( v38 )
      v15 = *v38;
    else
      v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, CLSID *))(*(_QWORD *)ppv + 104LL))(ppv, v15, &pclsid);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 152LL;
      goto LABEL_57;
    }
    v16 = ppv;
    v17 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v5 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v16 + 80LL))(
           v16,
           L"./Vendor/MSFT/DMClient/Provider",
           &v41);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 154LL;
      goto LABEL_57;
    }
    v18 = v41;
    v19 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 192LL))(v18, &v39);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 156LL;
      goto LABEL_57;
    }
    v20 = v39;
    v21 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(*(_QWORD *)v20 + 24LL))(
           v20,
           1LL,
           &v40,
           &v45);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 158LL;
      goto LABEL_57;
    }
    v22 = v40;
    v23 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 120LL))(v22, &v37);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 160LL;
      goto LABEL_57;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 136LL))(v37, &v43);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 162LL;
      goto LABEL_57;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v37 + 88LL))(
           v37,
           (unsigned int)(v43 - 1),
           &pszUrl);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 164LL;
      goto LABEL_57;
    }
    VariantInit(&pvarg);
    v24 = SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(pszUrl, &v46);
    v6 = v24;
    if ( v24 >= 0 )
    {
      if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
        v25 = (const unsigned __int16 *)*SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
      else
        v25 = 0LL;
      v4 = v46;
      v5 = StringCchPrintfW(Buffer, 260LL, v25, v46);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v26 = ppv;
        v27 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v5 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *, __int64 *))(*(_QWORD *)v26 + 80LL))(v26, Buffer, &v42);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v42 + 104LL))(v42, &pvarg);
          v6 = v5;
          if ( v5 >= 0 )
          {
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)pvarg.llVal;
            v6 = 0;
            goto LABEL_59;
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
      goto LABEL_57;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v24);
    v4 = v46;
  }
  else
  {
    v6 = 1;
  }
LABEL_59:
  VariantClear(&v48);
  if ( v38 )
    v28 = *v38;
  else
    v28 = 0LL;
  SysFreeString(v28);
  _bstr_t::_Free((_bstr_t *)&v38);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  v30 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v35 + 16LL))(v35, *v35);
  }
  CoUninitialize();
  return v6;
}
