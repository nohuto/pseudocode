/*
 * XREFs of ?Paint@ShadingEngine@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@@Z @ 0x180226364
 * Callers:
 *     ?ShadingWndProc@ShadingEngine@Feedback@Internal@Windows@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180226740 (-ShadingWndProc@ShadingEngine@Feedback@Internal@Windows@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateDeviceResources@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ @ 0x1802258B4 (-CreateDeviceResources@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::ShadingEngine::Paint(
        Windows::Internal::Feedback::ShadingEngine *this,
        HWND hWnd)
{
  _QWORD *v4; // rdi
  HDC v5; // r12
  __int64 v6; // rcx
  bool v7; // zf
  HRESULT DeviceResources; // esi
  __int64 v9; // rdx
  __int64 v11; // rax
  __int64 v12; // xmm1_8
  __int64 v13; // rcx
  __int128 v14; // xmm0
  __int64 v15; // rcx
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+30h] [rbp-89h] BYREF
  __int128 v17; // [rsp+38h] [rbp-81h]
  __int64 v18; // [rsp+48h] [rbp-71h]
  __int128 v19; // [rsp+58h] [rbp-61h] BYREF
  __int64 v20; // [rsp+68h] [rbp-51h]
  __int128 v21; // [rsp+70h] [rbp-49h] BYREF
  __int64 v22; // [rsp+80h] [rbp-39h]
  int v23; // [rsp+88h] [rbp-31h]
  tagPAINTSTRUCT Paint; // [rsp+90h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v4 = (_QWORD *)((char *)this + 96);
  v5 = BeginPaint(hWnd, &Paint);
  v6 = *v4;
  if ( *v4 )
    goto LABEL_18;
  v7 = *((_QWORD *)this + 11) == 0LL;
  *(_QWORD *)&v21 = *((_QWORD *)this + 13);
  if ( v7 )
  {
    pFactoryOptions.debugLevel = D2D1_DEBUG_LEVEL_NONE;
    DeviceResources = D2D1CreateFactory(
                        D2D1_FACTORY_TYPE_SINGLE_THREADED,
                        &GUID_06152247_6f50_465a_9245_118bfd3b6007,
                        &pFactoryOptions,
                        (void **)this + 11);
    if ( DeviceResources < 0 )
    {
      v9 = 315LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
        (const char *)(unsigned int)DeviceResources);
      return (unsigned int)DeviceResources;
    }
    v11 = *((_QWORD *)this + 3);
    LODWORD(v18) = 0;
    v12 = v18;
    v13 = *((_QWORD *)this + 11);
    v23 = 0;
    v18 = 0LL;
    *(_QWORD *)&v17 = v11;
    *((_QWORD *)&v17 + 1) = v21;
    v14 = v17;
    v17 = 0uLL;
    v19 = v14;
    v20 = v12;
    v21 = 0u;
    v22 = 0LL;
    DeviceResources = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, char *))(*(_QWORD *)v13 + 112LL))(
                        v13,
                        &v21,
                        &v19,
                        (char *)this + 96);
    if ( DeviceResources < 0 )
    {
      v9 = 321LL;
      goto LABEL_5;
    }
    DeviceResources = Windows::Internal::Feedback::ShadingEngine::CreateDeviceResources(this);
    if ( DeviceResources < 0 )
    {
      v9 = 323LL;
      goto LABEL_5;
    }
    v6 = *((_QWORD *)this + 12);
    if ( v6 )
    {
LABEL_18:
      if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 456LL))(v6) & 1) == 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 384LL))(*v4);
        v15 = *v4;
        v21 = _xmm;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 376LL))(v15, &v21);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v4 + 136LL))(
          *v4,
          *((_QWORD *)this + 9),
          *((_QWORD *)this + 5));
        if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v4 + 392LL))(*v4, 0LL, 0LL) == -2003238900 )
        {
          if ( *v4 )
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
        }
      }
    }
  }
  EndPaint(hWnd, &Paint);
  ReleaseDC(hWnd, v5);
  return 0LL;
}
