/*
 * XREFs of ?_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023946C
 * Callers:
 *     ?_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180239AB0 (-_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180234508 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1802349E8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?BeginPaint@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUpaint_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@PEAUtagPAINTSTRUCT@@@Z @ 0x18023903C (-BeginPaint@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUpaint_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall ShadingEngine::_Paint(ShadingEngine *this, HWND a2)
{
  HRESULT Factory; // eax
  _QWORD *v4; // rbx
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int128 v13; // [rsp+30h] [rbp-118h]
  __int64 v14; // [rsp+40h] [rbp-108h]
  __int128 v15; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-E0h]
  HWND hWnd[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v18; // [rsp+80h] [rbp-C8h]
  __int128 v19; // [rsp+90h] [rbp-B8h]
  __int128 v20; // [rsp+A0h] [rbp-A8h]
  __int128 v21; // [rsp+B0h] [rbp-98h]
  _OWORD Paint[5]; // [rsp+C0h] [rbp-88h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions[4]; // [rsp+110h] [rbp-38h] BYREF
  __int64 v24; // [rsp+120h] [rbp-28h]
  int v25; // [rsp+128h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  wil::BeginPaint(hWnd, a2);
  if ( !*((_QWORD *)this + 4) )
  {
    pFactoryOptions[0].debugLevel = D2D1_DEBUG_LEVEL_NONE;
    Factory = D2D1CreateFactory(
                D2D1_FACTORY_TYPE_SINGLE_THREADED,
                &GUID_06152247_6f50_465a_9245_118bfd3b6007,
                pFactoryOptions,
                (void **)this + 4);
    if ( Factory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x97,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
        (const char *)(unsigned int)Factory);
      goto LABEL_15;
    }
  }
  v4 = (_QWORD *)((char *)this + 40);
  if ( !*((_QWORD *)this + 5) )
  {
    *(_QWORD *)&pFactoryOptions[0].debugLevel = *((_QWORD *)this + 10);
    *(_QWORD *)&v13 = *((_QWORD *)this + 3);
    *((_QWORD *)&v13 + 1) = *(_QWORD *)&pFactoryOptions[0].debugLevel;
    LODWORD(v14) = 0;
    v15 = v13;
    v16 = v14;
    *(_OWORD *)&pFactoryOptions[0].debugLevel = 0u;
    v24 = 0LL;
    v25 = 0;
    v5 = (*(__int64 (__fastcall **)(_QWORD, D2D1_FACTORY_OPTIONS *, __int128 *, char *))(**((_QWORD **)this + 4) + 112LL))(
           *((_QWORD *)this + 4),
           pFactoryOptions,
           &v15,
           (char *)this + 40);
    v6 = retaddr;
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 408LL))(*v4);
      goto LABEL_6;
    }
LABEL_15:
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0xA1,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      (const char *)(unsigned int)v5);
LABEL_16:
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0xAA,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
    ShadingEngine::_Paint_::_1_::dtor_0(v10, v9, v11, v12);
    return;
  }
LABEL_6:
  if ( !*((_QWORD *)this + 6) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, char *))(*(_QWORD *)*v4 + 64LL))(
           *v4,
           &unk_1804CDEA8,
           0LL,
           (char *)this + 48);
    v8 = retaddr;
    if ( v7 < 0 )
      goto LABEL_16;
  }
  if ( ((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 456LL))(*v4) & 1) == 0 )
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)pFactoryOptions, (LPCRITICAL_SECTION *)this + 9);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 384LL))(*v4);
    (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)*v4 + 376LL))(*v4, &unk_1804CDE98);
    (*(void (__fastcall **)(_QWORD, char *, _QWORD))(*(_QWORD *)*v4 + 136LL))(
      *v4,
      (char *)this + 56,
      *((_QWORD *)this + 6));
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v4 + 392LL))(*v4, 0LL, 0LL) == -2003238900 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)pFactoryOptions);
  }
  if ( hWnd[1] )
  {
    Paint[0] = *(_OWORD *)hWnd;
    Paint[1] = v18;
    Paint[2] = v19;
    Paint[3] = v20;
    Paint[4] = v21;
    EndPaint(hWnd[0], (const PAINTSTRUCT *)((char *)Paint + 8));
  }
}
