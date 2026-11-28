/*
 * XREFs of ?GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180397E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008CC34 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A061C (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall CShellSnapComponent::GetUnoccludedSnappedViewsOnMonitor(
        CShellSnapComponent *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray **a3)
{
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int Instance; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 *v13; // rdi
  __int64 *v14; // rsi
  __int64 v15; // rbx
  int v16; // eax
  __int64 *v17; // rcx
  unsigned __int64 i; // rdi
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]
  __int64 v25; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *v27; // [rsp+90h] [rbp+30h] BYREF
  __int64 v28; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v8 = CEnumerableObjectCollection::CreateInstance(v7, v6, &v27);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Instance = CSnappedWindowModel_CreateInstance(0LL, *((_QWORD *)this + 5), *((_QWORD *)this + 4), 1LL);
    v9 = Instance;
    if ( Instance >= 0 )
    {
      pv = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, __int64, LPVOID *))(*(_QWORD *)v28 + 24LL))(
              v28,
              a2,
              1LL,
              &pv);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v13 = (__int64 *)pv;
        v14 = (__int64 *)((char *)pv + 8 * v23);
        while ( v13 != v14 )
        {
          v21 = *v13;
          v15 = v21;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 112LL))(v15, &v20);
          v16 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v27 + 40LL))(v27, v20);
          v9 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D1,
              (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            goto LABEL_16;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          ++v13;
        }
        v11 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v27)(
                v27,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                a3);
        v9 = v11;
        if ( v11 < 0 )
        {
          v12 = 468LL;
          goto LABEL_13;
        }
        v9 = 0;
      }
      else
      {
        v12 = 460LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v11);
      }
LABEL_16:
      v17 = (__int64 *)pv;
      if ( pv )
      {
        for ( i = 0LL; i < v23; ++i )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17[i]);
          v17 = (__int64 *)pv;
        }
        CoTaskMemFree(v17);
        pv = 0LL;
      }
      v23 = 0LL;
      v25 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C9,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C1,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return v9;
}
