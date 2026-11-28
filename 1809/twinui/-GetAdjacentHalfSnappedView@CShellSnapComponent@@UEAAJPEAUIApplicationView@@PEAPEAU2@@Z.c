/*
 * XREFs of ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x180397290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x1803997F0 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x18039DE70 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x18039F3F0 (-HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A0340 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A061C (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall CShellSnapComponent::GetAdjacentHalfSnappedView(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct IApplicationView **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  const struct _GUID *v8; // r8
  int Instance; // eax
  unsigned int v10; // r13d
  int v11; // eax
  int v12; // eax
  __int64 *v13; // rdi
  __int64 *v14; // rsi
  struct ISnappedWindow *v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // eax
  struct IApplicationView *v18; // rdx
  int v19; // eax
  LONG right; // r8d
  unsigned __int64 j; // rbx
  __int64 *v23; // rbx
  __int64 *v24; // rcx
  unsigned __int64 i; // rdi
  struct IUnknown *v26; // [rsp+30h] [rbp-69h] BYREF
  struct ISnappedWindow *v27; // [rsp+38h] [rbp-61h] BYREF
  struct ISnappedWindow *v28; // [rsp+40h] [rbp-59h] BYREF
  __int64 v29; // [rsp+48h] [rbp-51h] BYREF
  struct IImmersiveMonitor *v30; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-39h]
  __int64 v33; // [rsp+68h] [rbp-31h]
  __int64 v34; // [rsp+70h] [rbp-29h]
  __int64 v35; // [rsp+78h] [rbp-21h] BYREF
  tagRECT v36; // [rsp+80h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+90h] [rbp-9h] BYREF
  _DWORD v38[4]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v30);
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 80LL))(
         a2,
         &v30);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = CSnappedWindow::s_CreateInstance(v30, a2, v8, (void **)&v26);
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)Instance);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_27;
    }
    v10 = ((__int64 (__fastcall *)(struct IUnknown *))v26->__vftable[3].QueryInterface)(v26);
    if ( ((v10 - 1) & 0xFFFFFFF9) != 0 )
    {
      v29 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v11 = CSnappedWindowModel_CreateInstance(0LL, *((_QWORD *)this + 5), *((_QWORD *)this + 4), 2LL);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x141,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v11);
LABEL_37:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        goto LABEL_26;
      }
      pv = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, __int64, LPVOID *))(*(_QWORD *)v29 + 24LL))(
              v29,
              v30,
              2LL,
              &pv);
      v7 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v12);
LABEL_32:
        v24 = (__int64 *)pv;
        if ( pv )
        {
          for ( i = 0LL; i < v32; ++i )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24[i]);
            v24 = (__int64 *)pv;
          }
          CoTaskMemFree(v24);
          pv = 0LL;
        }
        v32 = 0LL;
        v34 = 0LL;
        goto LABEL_37;
      }
      v13 = (__int64 *)pv;
      v14 = (__int64 *)((char *)pv + 8 * v32);
      while ( v13 != v14 )
      {
        v28 = (struct ISnappedWindow *)*v13;
        v15 = v28;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
        if ( !(unsigned int)SHIsSameObject((struct IUnknown *)v15, v26) )
        {
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
          v16 = *(_QWORD *)v15;
          v27 = v15;
          v17 = (*(__int64 (__fastcall **)(struct ISnappedWindow *))(v16 + 72))(v15);
          if ( (unsigned __int8)SnapLayoutHelpers::HasComplementaryVerticalEdge(v10, v17, &v35) )
          {
            if ( (((void (__fastcall *)(struct IUnknown *, tagRECT *))v26->__vftable[2].QueryInterface)(v26, &v36),
                  (*(void (__fastcall **)(struct ISnappedWindow *, _DWORD *))(*(_QWORD *)v15 + 48LL))(v15, v38),
                  v19 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(a2, v18),
                  right = v36.left,
                  (_DWORD)v35 == 2)
              && v36.right - (v38[0] - v19) <= (unsigned int)(2 * v19)
              || (_DWORD)v35 == 3 && v36.left - (v38[2] - v19) <= (unsigned int)(2 * v19) )
            {
              rc = v36;
              if ( (_DWORD)v35 == 2 )
                right = v36.right;
              rc.right = right;
              rc.left = right;
              InflateRect(&rc, 1, 0);
              if ( !CShellSnapComponent::_IsEdgeCompletelyOccluded(
                      (CShellSnapComponent *)((char *)this - 96),
                      (const struct Geometry::CRect *)&rc,
                      (struct ISnappedWindow *)v26,
                      v15) )
              {
                v23 = (__int64 *)(*(__int64 (__fastcall **)(struct ISnappedWindow *, __int64 *))(*(_QWORD *)v15 + 112LL))(
                                   v15,
                                   &v35);
                Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(v23);
                *a3 = (struct IApplicationView *)*v23;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                v7 = 0;
                goto LABEL_32;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
              break;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        ++v13;
      }
      if ( pv )
      {
        for ( j = 0LL; j < v32; ++j )
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pv + j);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v32 = 0LL;
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    }
    v7 = -2147467259;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x132,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v6);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v30);
  return v7;
}
