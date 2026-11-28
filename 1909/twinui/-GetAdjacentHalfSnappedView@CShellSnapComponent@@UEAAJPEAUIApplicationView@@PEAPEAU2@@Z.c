/*
 * XREFs of ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x180096AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x18004C0F8 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180082818 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180095B70 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18009EC58 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x1803B9490 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1803BDE20 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803BF130 (-HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetAdjacentHalfSnappedView(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct IApplicationView **a3)
{
  __int64 v5; // rax
  int v7; // eax
  const struct _GUID *v8; // r8
  int v9; // edi
  int Instance; // eax
  unsigned int v11; // r13d
  __int64 v12; // rdi
  __int64 v13; // rsi
  struct ISnappedWindow *v14; // rax
  __int64 *v15; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 *v22; // rdi
  __int64 *v23; // rsi
  __int64 v24; // rcx
  struct IUnknown *v25; // rcx
  struct IImmersiveMonitor *v26; // rcx
  struct ISnappedWindow *v28; // rbx
  __int64 v29; // rax
  unsigned int v30; // eax
  struct IApplicationView *v31; // rdx
  int v32; // eax
  LONG left; // r10d
  LONG right; // r8d
  __int64 *v35; // rbx
  __int64 *v36; // rcx
  unsigned __int64 j; // rbx
  unsigned __int64 i; // rbx
  struct ISnappedWindow *v39; // [rsp+30h] [rbp-69h] BYREF
  struct ISnappedWindow *v40; // [rsp+38h] [rbp-61h] BYREF
  struct IUnknown *v41; // [rsp+40h] [rbp-59h] BYREF
  __int64 v42; // [rsp+48h] [rbp-51h] BYREF
  struct IImmersiveMonitor *v43; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v45; // [rsp+60h] [rbp-39h]
  __int64 v46; // [rsp+68h] [rbp-31h]
  __int64 v47; // [rsp+70h] [rbp-29h]
  __int64 *v48; // [rsp+78h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-19h] BYREF
  tagRECT v50; // [rsp+90h] [rbp-9h] BYREF
  _DWORD v51[4]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  v5 = *(_QWORD *)a2;
  v43 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(v5 + 80))(a2, &v43);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x132,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_35;
  }
  v41 = 0LL;
  Instance = CSnappedWindow::s_CreateInstance(v43, a2, v8, (void **)&v41);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x135,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_33;
  }
  v11 = ((__int64 (__fastcall *)(struct IUnknown *))v41->__vftable[3].QueryInterface)(v41);
  if ( ((v11 - 1) & 0xFFFFFFF9) == 0 )
  {
LABEL_32:
    v9 = -2147467259;
    goto LABEL_33;
  }
  v12 = *((_QWORD *)this + 4);
  v13 = *((_QWORD *)this + 5);
  v42 = 0LL;
  *(_QWORD *)&rc.left = 0LL;
  v14 = (struct ISnappedWindow *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v39 = v14;
  v15 = (__int64 *)v14;
  if ( v14 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>((__int64)v14);
    v16 = Microsoft::WRL::Details::ModuleBase::module_;
    *v15 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindowModel>::`vftable';
    if ( v16 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v16 + 8LL))(v16);
    v48 = v15;
    *v15 = (__int64)&CSnappedWindowModel::`vftable';
    v15[2] = 0LL;
    v15[3] = 0LL;
    v15[4] = 0LL;
    v15[5] = 0LL;
    v15[6] = 0LL;
    v15[7] = 0LL;
    v15[8] = 0LL;
    v17 = v15[2];
    v39 = 0LL;
    if ( v17 != v12 )
    {
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        v17 = v15[2];
      }
      v15[2] = v12;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    Microsoft::WRL::ComPtr<ITabletModeController>::operator=(v15 + 3, v13);
    if ( v15[4] )
    {
      v40 = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v40);
      v40 = (struct ISnappedWindow *)v15[4];
      v15[4] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    }
    v18 = CSnappedWindowModel::_EnumSnappedWindows((__int64)v15, 2u);
    v9 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v39);
      v15 = *(__int64 **)&rc.left;
    }
    else
    {
      if ( v15 )
        (*(void (__fastcall **)(__int64 *))(*v15 + 8))(v15);
      *(_QWORD *)&rc.left = v15;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
        v15 = *(__int64 **)&rc.left;
      }
      v9 = 0;
    }
    if ( v9 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*v15)(
              v15,
              &GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
              &v42);
      v9 = v19;
      if ( v19 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA6,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
          (const char *)(unsigned int)v19);
      v20 = *(_QWORD *)&rc.left;
      if ( *(_QWORD *)&rc.left )
      {
        *(_QWORD *)&rc.left = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      goto LABEL_25;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v39);
    v9 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
    (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&rc.left);
LABEL_25:
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    pv = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, __int64, LPVOID *))(*(_QWORD *)v42 + 24LL))(
            v42,
            v43,
            2LL,
            &pv);
    v9 = v21;
    if ( v21 >= 0 )
    {
      v22 = (__int64 *)pv;
      v23 = (__int64 *)((char *)pv + 8 * v45);
      while ( v22 != v23 )
      {
        v40 = (struct ISnappedWindow *)*v22;
        v28 = v40;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v40);
        if ( !(unsigned int)SHIsSameObject((struct IUnknown *)v28, v41) )
        {
          v39 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v40);
          v29 = *(_QWORD *)v28;
          v39 = v28;
          v30 = (*(__int64 (__fastcall **)(struct ISnappedWindow *))(v29 + 72))(v28);
          if ( (unsigned __int8)SnapLayoutHelpers::HasComplementaryVerticalEdge(v11, v30, &rc) )
          {
            if ( (((void (__fastcall *)(struct IUnknown *, tagRECT *))v41->__vftable[2].QueryInterface)(v41, &v50),
                  (*(void (__fastcall **)(struct ISnappedWindow *, _DWORD *))(*(_QWORD *)v28 + 48LL))(v28, v51),
                  v32 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(a2, v31),
                  left = rc.left,
                  right = v50.left,
                  rc.left == 2)
              && v50.right - (v51[0] - v32) <= (unsigned int)(2 * v32)
              || rc.left == 3 && v50.left - (v51[2] - v32) <= (unsigned int)(2 * v32) )
            {
              rc = v50;
              if ( left == 2 )
                right = v50.right;
              rc.right = right;
              rc.left = right;
              InflateRect(&rc, 1, 0);
              if ( !CShellSnapComponent::_IsEdgeCompletelyOccluded(
                      (CShellSnapComponent *)((char *)this - 96),
                      (const struct Geometry::CRect *)&rc,
                      (struct ISnappedWindow *)v41,
                      v28) )
              {
                v35 = (__int64 *)(*(__int64 (__fastcall **)(struct ISnappedWindow *, __int64 **))(*(_QWORD *)v28 + 112LL))(
                                   v28,
                                   &v48);
                Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v35);
                *a3 = (struct IApplicationView *)*v35;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
                v9 = 0;
                goto LABEL_57;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
              break;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        ++v22;
      }
      if ( pv )
      {
        for ( i = 0LL; i < v45; ++i )
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pv + i);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v24 = v42;
      v45 = 0LL;
      v47 = 0LL;
      if ( v42 )
      {
        v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_32;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x144,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v21);
LABEL_57:
    v36 = (__int64 *)pv;
    if ( pv )
    {
      for ( j = 0LL; j < v45; ++j )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36[j]);
        v36 = (__int64 *)pv;
      }
      CoTaskMemFree(v36);
      pv = 0LL;
    }
    v45 = 0LL;
    v47 = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
LABEL_33:
  v25 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v25->Release)(v25);
  }
LABEL_35:
  v26 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return (unsigned int)v9;
}
