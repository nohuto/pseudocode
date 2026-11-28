/*
 * XREFs of ?AddUUPUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x1800742AC
 * Callers:
 *     ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x1802261D0 (-WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??1?$CComHeapPtr@UWCM_INTERFACE_PROPERTIES@@@ATL@@QEAA@XZ @ 0x1800E3C30 (--1-$CComHeapPtr@UWCM_INTERFACE_PROPERTIES@@@ATL@@QEAA@XZ.c)
 *     ??A?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180225A84 (--A-$map@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@V-$basic_stri.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x1802261AC (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 *     ?GetUpdateId@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x180251FA4 (-GetUpdateId@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUpda.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CDataDeployment::AddUUPUpdate(CDataDeployment *this, struct IUpdate *a2)
{
  HRESULT Instance; // eax
  HRESULT v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int16 v9; // bx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A8h] BYREF
  IUnknown *pProxy; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+78h] [rbp-90h] BYREF
  __int16 *v17; // [rsp+80h] [rbp-88h] BYREF
  void *Src; // [rsp+88h] [rbp-80h] BYREF
  __int64 v19; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v20[2]; // [rsp+98h] [rbp-70h] BYREF
  void *v21[4]; // [rsp+A8h] [rbp-60h] BYREF
  BOOL v22; // [rsp+C8h] [rbp-40h]
  void *v23[4]; // [rsp+D0h] [rbp-38h] BYREF
  void *v24[4]; // [rsp+F0h] [rbp-18h] BYREF

  v20[1] = -2LL;
  pProxy = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  LODWORD(v12) = 0;
  v16 = 0LL;
  WUUtil::GetUpdateId(v24);
  Instance = CoCreateInstance(
               &CLSID_CbsSession,
               0LL,
               0x15u,
               &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
               (LPVOID *)&pProxy);
  THROW_HR_IF_FAILED(Instance);
  v4 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 5u, 3u, 0LL, 0);
  THROW_HR_IF_FAILED(v4);
  v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const wchar_t *, _QWORD, _QWORD))pProxy->__vftable[1].QueryInterface)(
         pProxy,
         0LL,
         L"LanguageSettings",
         0LL,
         0LL);
  THROW_HR_IF_FAILED(v5);
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *))pProxy->__vftable[6].QueryInterface)(
         pProxy,
         68LL,
         0LL,
         0LL,
         0LL,
         0,
         0,
         &v15);
  THROW_HR_IF_FAILED(v6);
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(*(_QWORD *)v15 + 24LL))(
             v15,
             1LL,
             &v13,
             &v12) )
  {
    if ( !(_DWORD)v12 )
      break;
    v20[0] = 0LL;
    Src = 0LL;
    v19 = 0LL;
    v17 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, void **, __int64 *, char *, __int64 *))(*(_QWORD *)v13 + 112LL))(
           v13,
           v20,
           &Src,
           &v19,
           (char *)&v16 + 4,
           &v16);
    THROW_HR_IF_FAILED(v7);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 **))(*(_QWORD *)v13 + 32LL))(v13, 48LL, &v17);
    THROW_HR_IF_FAILED(v8);
    std::wstring::wstring(v23, Src);
    v9 = *v17;
    std::wstring::wstring(v21, v24);
    v22 = v9 != 48;
    v10 = std::map<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::operator[](
            (char *)this + 24,
            v23);
    std::wstring::assign(v10, v21);
    *(_DWORD *)(v10 + 32) = v22;
    std::wstring::~wstring(v21);
    v11 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    std::wstring::~wstring(v23);
    ATL::CComHeapPtr<WCM_INTERFACE_PROPERTIES>::~CComHeapPtr<WCM_INTERFACE_PROPERTIES>(&v17);
    ATL::CComHeapPtr<WCM_INTERFACE_PROPERTIES>::~CComHeapPtr<WCM_INTERFACE_PROPERTIES>(&v19);
    ATL::CComHeapPtr<WCM_INTERFACE_PROPERTIES>::~CComHeapPtr<WCM_INTERFACE_PROPERTIES>(&Src);
    ATL::CComHeapPtr<WCM_INTERFACE_PROPERTIES>::~CComHeapPtr<WCM_INTERFACE_PROPERTIES>(v20);
  }
  std::wstring::~wstring(v24);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( pProxy )
    ((void (__fastcall *)(IUnknown *))pProxy->Release)(pProxy);
}
