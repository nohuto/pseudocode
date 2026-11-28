/*
 * XREFs of ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x18033A074
 * Callers:
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x18033A324 (-HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180053684 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18033D654 (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x18033E718 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall SnapServiceProvider::GetSnapRectForDesktopMode(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        tagRECT *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int Instance; // eax
  int v12; // eax
  const struct _GUID *v13; // r8
  int RectForRegion; // eax
  __int64 v15; // rdx
  __int64 *v16; // rcx
  unsigned __int64 j; // rdi
  __int64 *v18; // rcx
  unsigned __int64 i; // rbx
  struct IImmersiveMonitor *v21; // [rsp+40h] [rbp-79h] BYREF
  void *v22; // [rsp+48h] [rbp-71h] BYREF
  __int64 v23; // [rsp+50h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-59h]
  __int64 v26; // [rsp+68h] [rbp-51h]
  __int64 v27; // [rsp+70h] [rbp-49h]
  tagRECT rc; // [rsp+80h] [rbp-39h] BYREF
  tagRECT v29; // [rsp+90h] [rbp-29h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-9h]
  __int128 v32; // [rsp+C0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a4 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
  v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 80LL))(
         a2,
         &v21);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( a3 == 2 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, tagRECT *))(*(_QWORD *)v21 + 88LL))(v21, a4);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 173LL;
        goto LABEL_6;
      }
LABEL_27:
      v9 = 0;
      goto LABEL_28;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Instance = CSnappedWindowModel_CreateInstance(a2, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), 1LL);
    v9 = Instance;
    if ( Instance >= 0 )
    {
      pv = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, __int64, LPVOID *))(*(_QWORD *)v23 + 24LL))(
              v23,
              v21,
              1LL,
              &pv);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        RectForRegion = CSnappedWindow::s_CreateInstance(v21, a2, v13, &v22);
        v9 = RectForRegion;
        if ( RectForRegion >= 0 )
        {
          v31 = 0LL;
          v32 = 0LL;
          RectForRegion = SnapLayoutHelpers::GetRectForRegion(
                            a3 != 0 ? 4 : 8,
                            (int)v22,
                            0,
                            (int)v21,
                            (__int64)&pv,
                            &rc,
                            &v29,
                            (__int64)&v30);
          v9 = RectForRegion;
          if ( RectForRegion >= 0 )
          {
            *a4 = rc;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            v18 = (__int64 *)pv;
            if ( pv )
            {
              for ( i = 0LL; i < v25; ++i )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18[i]);
                v18 = (__int64 *)pv;
              }
              CoTaskMemFree(v18);
              pv = 0LL;
            }
            v25 = 0LL;
            v27 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            goto LABEL_27;
          }
          v15 = 195LL;
        }
        else
        {
          v15 = 191LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          (const char *)(unsigned int)RectForRegion);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          188LL,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          (const char *)(unsigned int)v12);
      }
      v16 = (__int64 *)pv;
      if ( pv )
      {
        for ( j = 0LL; j < v25; ++j )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16[j]);
          v16 = (__int64 *)pv;
        }
        CoTaskMemFree(v16);
        pv = 0LL;
      }
      v25 = 0LL;
      v27 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        185LL,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        (const char *)(unsigned int)Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_28;
  }
  v10 = 169LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
    (const char *)(unsigned int)v8);
LABEL_28:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
  return v9;
}
