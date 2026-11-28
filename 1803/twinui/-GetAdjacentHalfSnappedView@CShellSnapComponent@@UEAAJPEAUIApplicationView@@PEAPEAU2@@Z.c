/*
 * XREFs of ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800473D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180043380 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180046970 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x180047320 (-GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlag.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180047730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowMo.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800477A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedW.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180053684 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180053940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@.c)
 *     ??4?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollection@@@Z @ 0x180053CA4 (--4-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollect.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x180337A8C (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x18033C808 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x18033DAC0 (-HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetAdjacentHalfSnappedView(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct IApplicationView **a3)
{
  __int64 v5; // rax
  int v7; // eax
  const struct _GUID *v8; // r8
  unsigned int v9; // edi
  int Instance; // eax
  unsigned int v11; // r13d
  IUnknown_vtbl *v12; // rdi
  __int64 v13; // rsi
  struct IUnknown *v14; // rax
  struct IUnknown *v15; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v16; // rcx
  IUnknown_vtbl *v17; // rcx
  int v18; // eax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 v23; // rbx
  void (*v24)(void); // rax
  __int64 (__fastcall *v25)(__int64, __int64, char, LPVOID *); // rax
  int SnappedWindowsOnMonitor; // eax
  __int64 *v27; // rdi
  __int64 *v28; // rsi
  __int64 v29; // rcx
  void (*v30)(void); // rax
  struct IUnknown *v31; // rcx
  void (*v32)(void); // rax
  struct IImmersiveMonitor *v33; // rcx
  struct IUnknown *v35; // rbx
  struct IUnknown v36; // rax
  unsigned int v37; // eax
  struct IApplicationView *v38; // rdx
  int v39; // eax
  LONG left; // r9d
  LONG right; // r8d
  __int64 *v42; // rbx
  __int64 *v43; // rcx
  struct IUnknown *v44; // [rsp+38h] [rbp-69h] BYREF
  struct IUnknown *v45; // [rsp+40h] [rbp-61h] BYREF
  struct IUnknown *v46; // [rsp+48h] [rbp-59h] BYREF
  __int64 v47; // [rsp+50h] [rbp-51h] BYREF
  struct IImmersiveMonitor *v48; // [rsp+58h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-41h] BYREF
  unsigned __int64 v50; // [rsp+68h] [rbp-39h]
  __int64 v51; // [rsp+70h] [rbp-31h]
  __int64 v52; // [rsp+78h] [rbp-29h]
  struct IUnknown *v53; // [rsp+80h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+88h] [rbp-19h] BYREF
  tagRECT v55; // [rsp+98h] [rbp-9h] BYREF
  _DWORD v56[4]; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  *a3 = 0LL;
  v5 = *(_QWORD *)a2;
  v48 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(v5 + 80))(a2, &v48);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      300LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_41;
  }
  v46 = 0LL;
  Instance = CSnappedWindow::s_CreateInstance(v48, a2, v8, (void **)&v46);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      303LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_38;
  }
  v11 = ((__int64 (*)(void))v46->__vftable[3].QueryInterface)();
  if ( ((v11 - 1) & 0xFFFFFFF9) == 0 )
    goto LABEL_37;
  v12 = (IUnknown_vtbl *)*((_QWORD *)this + 4);
  v13 = *((_QWORD *)this + 5);
  v47 = 0LL;
  *(_QWORD *)&rc.left = 0LL;
  v14 = (struct IUnknown *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v45 = v14;
  v15 = v14;
  if ( !v14 )
  {
    v9 = -2147024882;
LABEL_49:
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v45);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      165LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      (const char *)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&rc.left);
LABEL_50:
    v23 = 0LL;
    goto LABEL_28;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>((__int64)v14);
  v16 = Microsoft::WRL::Details::ModuleBase::module_;
  v15->__vftable = (IUnknown_vtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindowModel>::`vftable';
  if ( v16 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v16 + 8LL))(v16);
  v53 = v15;
  v15->__vftable = (IUnknown_vtbl *)&CSnappedWindowModel::`vftable';
  v15[2].__vftable = 0LL;
  v15[3].__vftable = 0LL;
  v15[4].__vftable = 0LL;
  v15[5].__vftable = 0LL;
  v15[6].__vftable = 0LL;
  v15[7].__vftable = 0LL;
  v15[8].__vftable = 0LL;
  v17 = v15[2].__vftable;
  v45 = 0LL;
  if ( v17 != v12 )
  {
    if ( v12 )
    {
      (*((void (__fastcall **)(IUnknown_vtbl *))v12->QueryInterface + 1))(v12);
      v17 = v15[2].__vftable;
    }
    v15[2].__vftable = v12;
    if ( v17 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v17->QueryInterface + 2))(v17);
  }
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::operator=(&v15[3], v13);
  if ( v15[4].__vftable )
  {
    v44 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v44);
    v44 = (struct IUnknown *)v15[4].__vftable;
    v15[4].__vftable = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  }
  v18 = CSnappedWindowModel::_EnumSnappedWindows((__int64)v15, 2);
  v9 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    goto LABEL_49;
  }
  if ( v15 )
    ((void (__fastcall *)(struct IUnknown *))v15->AddRef)(v15);
  *(_QWORD *)&rc.left = v15;
  if ( v15 )
  {
    Release = v15->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release(v15);
    else
      ((void (__fastcall *)(struct IUnknown *))Release)(v15);
    v15 = *(struct IUnknown **)&rc.left;
  }
  QueryInterface = v15->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::QueryInterface )
    v21 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::QueryInterface(
            v15,
            &GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
            &v47);
  else
    v21 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
            v15,
            &GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
            &v47);
  v9 = v21;
  if ( v21 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      166LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      (const char *)(unsigned int)v21);
  v22 = *(_QWORD *)&rc.left;
  if ( !*(_QWORD *)&rc.left )
    goto LABEL_50;
  v23 = 0LL;
  *(_QWORD *)&rc.left = 0LL;
  v24 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
  if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release(v22);
  else
    v24();
LABEL_28:
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      315LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v9);
LABEL_70:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    goto LABEL_38;
  }
  pv = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v25 = *(__int64 (__fastcall **)(__int64, __int64, char, LPVOID *))(*(_QWORD *)v47 + 24LL);
  if ( (char *)v25 == (char *)CSnappedWindowModel::GetSnappedWindowsOnMonitor )
    SnappedWindowsOnMonitor = CSnappedWindowModel::GetSnappedWindowsOnMonitor(v47, (__int64)v48, 2, &pv);
  else
    SnappedWindowsOnMonitor = v25(v47, (__int64)v48, 2, &pv);
  v9 = SnappedWindowsOnMonitor;
  if ( SnappedWindowsOnMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      318LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)SnappedWindowsOnMonitor);
LABEL_65:
    v43 = (__int64 *)pv;
    if ( pv )
    {
      if ( v50 )
      {
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43[v23]);
          v43 = (__int64 *)pv;
          ++v23;
        }
        while ( v23 < v50 );
      }
      CoTaskMemFree(v43);
      pv = 0LL;
    }
    v50 = 0LL;
    v52 = 0LL;
    goto LABEL_70;
  }
  v27 = (__int64 *)pv;
  v28 = (__int64 *)((char *)pv + 8 * v50);
  if ( pv == v28 )
    goto LABEL_33;
  while ( 1 )
  {
    v44 = (struct IUnknown *)*v27;
    v35 = v44;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v44);
    if ( !(unsigned int)SHIsSameObject(v35, v46) )
      break;
LABEL_74:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    if ( ++v27 == v28 )
      goto LABEL_77;
  }
  v45 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v44);
  v36.__vftable = v35->__vftable;
  v45 = v35;
  v37 = ((__int64 (__fastcall *)(struct IUnknown *))v36.__vftable[3].QueryInterface)(v35);
  if ( !(unsigned __int8)SnapLayoutHelpers::HasComplementaryVerticalEdge(v11, v37, &rc) )
    goto LABEL_73;
  ((void (__fastcall *)(struct IUnknown *, tagRECT *))v46->__vftable[2].QueryInterface)(v46, &v55);
  ((void (__fastcall *)(struct IUnknown *, _DWORD *))v35->__vftable[2].QueryInterface)(v35, v56);
  v39 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(a2, v38);
  left = rc.left;
  right = v55.left;
  if ( rc.left == 2 )
  {
    if ( v55.right - (v56[0] - v39) <= (unsigned int)(2 * v39) )
      goto LABEL_61;
    goto LABEL_73;
  }
  if ( rc.left != 3 || v55.left - (v56[2] - v39) > (unsigned int)(2 * v39) )
  {
LABEL_73:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    goto LABEL_74;
  }
LABEL_61:
  rc = v55;
  if ( left == 2 )
    right = v55.right;
  rc.right = right;
  rc.left = right;
  InflateRect(&rc, 1, 0);
  if ( !CShellSnapComponent::_IsEdgeCompletelyOccluded(
          (CShellSnapComponent *)((char *)this - 96),
          (const struct Geometry::CRect *)&rc,
          (struct ISnappedWindow *)v46,
          (struct ISnappedWindow *)v35) )
  {
    v42 = (__int64 *)((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown **))v35->__vftable[4].Release)(
                       v35,
                       &v53);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v42);
    *a3 = (struct IApplicationView *)*v42;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    v23 = 0LL;
    v9 = 0;
    goto LABEL_65;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
LABEL_77:
  v23 = 0LL;
LABEL_33:
  if ( pv )
  {
    if ( v50 )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pv + v23++);
      while ( v23 < v50 );
    }
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v29 = v47;
  v50 = 0LL;
  v52 = 0LL;
  if ( v47 )
  {
    v47 = 0LL;
    v30 = *(void (**)(void))(*(_QWORD *)v29 + 16LL);
    if ( (char *)v30 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release(v29);
    else
      v30();
  }
LABEL_37:
  v9 = -2147467259;
LABEL_38:
  v31 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    v32 = (void (*)(void))v31->Release;
    if ( (char *)v32 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release();
    else
      v32();
  }
LABEL_41:
  v33 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return v9;
}
