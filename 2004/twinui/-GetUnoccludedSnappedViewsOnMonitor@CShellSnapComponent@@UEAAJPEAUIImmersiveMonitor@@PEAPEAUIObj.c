/*
 * XREFs of ?GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180383F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x1800958B0 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C464 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall CShellSnapComponent::GetUnoccludedSnappedViewsOnMonitor(
        CShellSnapComponent *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray **a3)
{
  int v6; // ebx
  CEnumerableObjectCollection *v7; // rax
  CEnumerableObjectCollection *v8; // rdi
  int Instance; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // rdi
  __int64 *v13; // rsi
  __int64 v14; // rbx
  int v15; // eax
  __int64 *v16; // rcx
  unsigned __int64 i; // rdi
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  __int64 v24; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v26; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v26 = 0LL;
  v6 = -2147024882;
  v7 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CEnumerableObjectCollection::CEnumerableObjectCollection(v7, 4, 0);
  else
    v8 = 0LL;
  if ( v8
    && (v6 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, __int64 *))v8)(
               v8,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v26),
        (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v8 + 16LL))(v8),
        v6 >= 0) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Instance = CSnappedWindowModel_CreateInstance(0LL, *((_QWORD *)this + 5), *((_QWORD *)this + 4), 1LL);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      pv = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, __int64, LPVOID *))(*(_QWORD *)v27 + 24LL))(
              v27,
              a2,
              1LL,
              &pv);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v12 = (__int64 *)pv;
        v13 = (__int64 *)((char *)pv + 8 * v22);
        while ( v12 != v13 )
        {
          v20 = *v12;
          v14 = v20;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 112LL))(v14, &v19);
          v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 40LL))(v26, v19);
          v6 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D1,
              (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v15);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            goto LABEL_19;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          ++v12;
        }
        v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v26)(
                v26,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                a3);
        v6 = v10;
        if ( v10 < 0 )
        {
          v11 = 468LL;
          goto LABEL_16;
        }
        v6 = 0;
      }
      else
      {
        v11 = 460LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v10);
      }
LABEL_19:
      v16 = (__int64 *)pv;
      if ( pv )
      {
        for ( i = 0LL; i < v22; ++i )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16[i]);
          v16 = (__int64 *)pv;
        }
        CoTaskMemFree(v16);
        pv = 0LL;
      }
      v22 = 0LL;
      v24 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C9,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C1,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v6;
}
