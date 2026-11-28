/*
 * XREFs of ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PEAUITabController@4567@PEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CA640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z @ 0x1801C9D04 (--0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1801CAF48 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CEFB8 (-CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagREC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailFactory::CreateShellTabThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct Windows::Internal::ComposableShell::Tabs::IShellTab *a3,
        struct Windows::Internal::ComposableShell::Tabs::ITabController *a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v12; // r15
  int ParentVisual; // eax
  unsigned int v14; // ebx
  int v15; // eax
  char v16; // bl
  DCompShellTabThumbnailInfo *v17; // r10
  void ***v18; // rdx
  int Instance; // eax
  __int64 v21; // [rsp+48h] [rbp-29h] BYREF
  struct IDCompThumbnailParent *v22[3]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v23; // [rsp+68h] [rbp-9h] BYREF
  struct Windows::Internal::ComposableShell::Tabs::IShellTab *v24; // [rsp+70h] [rbp-1h] BYREF
  __int64 v25; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v26[24]; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+3Fh]

  v22[1] = (struct IDCompThumbnailParent *)-2LL;
  v12 = a8;
  *a8 = 0LL;
  v22[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, a2, v22);
  v14 = ParentVisual;
  if ( ParentVisual >= 0 )
  {
    a8 = 0LL;
    if ( a5 )
      a8 = (void **)*a5;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v15 = (**(__int64 (__fastcall ***)(struct Windows::Internal::ComposableShell::Tabs::ITabController *, GUID *, __int64 *))a4)(
            a4,
            &GUID_f4802347_0e7c_4380_ae07_b47ff6237e09,
            &v21);
    v14 = v15;
    if ( v15 >= 0 )
    {
      v23 = *((_QWORD *)this + 5);
      v24 = a3;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
      v25 = v21;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
      if ( (int)a8 <= 0 || (v16 = 0, SHIDWORD(a8) <= 0) )
        v16 = 1;
      v17 = DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo(
              (DCompShellTabThumbnailInfo *)v26,
              (const struct DCompShellTabThumbnailInfo *)&v23);
      v18 = &a8;
      if ( v16 )
        v18 = 0LL;
      Instance = CDCompShellTabThumbnail_CreateInstance(v17, v18, a6, v22[0], *((_QWORD *)this + 4), this, a7, v12);
      v14 = Instance;
      if ( Instance >= 0 )
        v14 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      if ( v24 )
        (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::IShellTab *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
  return v14;
}
