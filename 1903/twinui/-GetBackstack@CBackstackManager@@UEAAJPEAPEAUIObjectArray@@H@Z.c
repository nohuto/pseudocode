/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180085CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800379D0 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18006BDA8 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180088B94 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180088C64 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180088D04 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18017AB00 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(CBackstackManager *this, IObjectArray **ppApps, int fTrim)
{
  void **v3; // r13
  int v5; // r12d
  int ImmersiveAppArray; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edi
  IImmersiveApplicationArray *ptr; // rbx
  bool v10; // bl
  const _GUID *v11; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *v12; // r8
  unsigned __int64 celem; // rcx
  CMemString<CMemString_PolicyCoTaskMem> *v14; // rdx
  __int64 v15; // rax
  const _GUID *v16; // rdx
  int v17; // ecx
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rdi
  CBackstackManager *v21; // r13
  IBackstackApp *v22; // rbx
  CBackstackManager *v23; // rcx
  bool IsAppVisible; // si
  Microsoft::WRL::ComPtr<IBackstackApp> *parray; // rcx
  unsigned __int64 i; // rdi
  IImmersiveApplication *v28; // rbx
  _FILETIME ftCur; // [rsp+30h] [rbp-39h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spAppList; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IProjectionManager> spProjMgr; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IBackstackApp> spCur; // [rsp+50h] [rbp-19h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp> > > rgBackstackApps; // [rsp+58h] [rbp-11h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IImmersiveApplication> spCurApp; // [rsp+D0h] [rbp+67h] BYREF
  IObjectArray **v37; // [rsp+D8h] [rbp+6Fh]
  int v38; // [rsp+E0h] [rbp+77h]
  Microsoft::WRL::ComPtr<IObjectCollection> spCollection; // [rsp+E8h] [rbp+7Fh] BYREF

  v38 = fTrim;
  v37 = ppApps;
  v3 = (void **)ppApps;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackstackManager_GetBackstack_Start);
  *v3 = 0LL;
  spProjMgr.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjMgr);
  IUnknown_QueryService(
    this[-1]._spSwitcherNotificationService.ptr_,
    &IID_IProjectionManager,
    &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
    (void **)&spProjMgr.ptr_);
  memset(&rgBackstackApps, 0, sizeof(rgBackstackApps));
  v5 = 0;
  spAppList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppList);
  spCur.ptr_ = (IBackstackApp *)&this[-1].gap78;
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray(
                        (CBackstackManager *)((char *)this - 88),
                        &spAppList.ptr_);
  if ( ImmersiveAppArray >= 0 )
  {
    LODWORD(spCollection.ptr_) = 0;
    v7 = spAppList.ptr_->GetCount(spAppList.ptr_, (unsigned int *)&spCollection);
    ImmersiveAppArray = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xEDu,
        "shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        v7);
      goto LABEL_40;
    }
    v8 = 0;
    if ( LODWORD(spCollection.ptr_) )
    {
      while ( 1 )
      {
        ptr = spAppList.ptr_;
        ftCur = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ftCur);
        if ( ptr->GetAt(ptr, v8, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&ftCur) >= 0 )
          break;
LABEL_20:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ftCur);
        if ( ++v8 >= LODWORD(spCollection.ptr_) )
          goto LABEL_21;
      }
      LODWORD(spCurApp.ptr_) = 0;
      if ( spProjMgr.ptr_ )
      {
        spProjMgr.ptr_->IsPresenterView(spProjMgr.ptr_, (IImmersiveApplication *)ftCur, (int *)&spCurApp);
        v10 = 1;
        spszAppId._psz = 0LL;
        if ( LODWORD(spCurApp.ptr_) )
          goto LABEL_10;
      }
      else
      {
        spszAppId._psz = 0LL;
      }
      v10 = 0;
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszAppId);
      if ( (int)CBackstackApp::CreateInstance(*(IImmersiveApplication **)&ftCur, v10, v11, (void **)&spszAppId._psz) < 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszAppId);
        goto LABEL_20;
      }
      celem = rgBackstackApps._celem;
      if ( rgBackstackApps._celem == rgBackstackApps._celemCapacity )
      {
        if ( CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&rgBackstackApps,
               rgBackstackApps._celem + 1,
               v12) < 0 )
        {
LABEL_17:
          v15 = **(_QWORD **)&ftCur;
          if ( LODWORD(spCurApp.ptr_) )
          {
            ++v5;
            (*(void (__fastcall **)(_FILETIME, __int64))(v15 + 264))(ftCur, 4LL);
          }
          else
          {
            (*(void (__fastcall **)(_FILETIME, __int64))(v15 + 272))(ftCur, 4LL);
          }
          goto LABEL_19;
        }
        celem = rgBackstackApps._celem;
      }
      rgBackstackApps._celem = celem + 1;
      v14 = (CMemString<CMemString_PolicyCoTaskMem> *)&rgBackstackApps._parray[celem];
      if ( v14 )
      {
        v14->_psz = spszAppId._psz;
        if ( spszAppId._psz )
          (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)spszAppId._psz + 8LL))(spszAppId._psz);
      }
      goto LABEL_17;
    }
LABEL_21:
    if ( rgBackstackApps._celem > 1 )
    {
      rgBackstackApps._parrayT = 0LL;
      if ( is_mul_ok(rgBackstackApps._celem >> 1, 8uLL)
        && (int)CTCoAllocPolicy::Realloc(
                  (IMalloc *)&rgBackstackApps._parrayT,
                  ((rgBackstackApps._celem >> 1) * (unsigned __int128)8uLL) >> 64,
                  0LL,
                  8 * (rgBackstackApps._celem >> 1),
                  (void **)&rgBackstackApps._parrayT) >= 0 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
          &rgBackstackApps,
          (const CBackstackAppSort *)&spCurApp,
          0LL,
          rgBackstackApps._celem);
        CoTaskMemFree(rgBackstackApps._parrayT);
        rgBackstackApps._parrayT = 0LL;
      }
    }
    spCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCollection);
    ImmersiveAppArray = CEnumerableObjectCollection::CreateInstance(v17, v16, (void **)&spCollection.ptr_);
    if ( ImmersiveAppArray >= 0 )
    {
      v18 = rgBackstackApps._celem;
      v19 = 0LL;
      v20 = 0LL;
      if ( rgBackstackApps._celem )
      {
        v21 = (CBackstackManager *)spCur.ptr_;
        do
        {
          v22 = rgBackstackApps._parray[v20].ptr_;
          spCur.ptr_ = v22;
          if ( v22 )
            v22->AddRef(v22);
          v22->GetTimestamp(v22, &ftCur);
          spCurApp.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurApp);
          if ( v22->GetImmersiveApp(v22, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spCurApp.ptr_) >= 0
            && ((IsAppVisible = CBackstackManager::_IsAppVisible(v23, spCurApp.ptr_))
             || v22->IsExemptApp(v22)
             || v19 < (unsigned int)-v5 && CompareFileTime(&ftCur, &BackstackHelpers::s_FILETIME_MIN))
            && spCollection.ptr_->AddObject(spCollection.ptr_, spCurApp.ptr_) >= 0 )
          {
            if ( !IsAppVisible )
              ++v19;
            if ( v22->IsExemptApp(v22) )
              --v5;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            {
              v28 = spCurApp.ptr_;
              spszAppId._psz = 0LL;
              CoTaskMemFree(0LL);
              if ( v28->GetApplicationId(v28, &spszAppId._psz) >= 0
                && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
              {
                McTemplateU0z(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &BackstackManager_GetBackstack_Info,
                  (const _GUID *)spszAppId._psz);
              }
              CoTaskMemFree(spszAppId._psz);
            }
          }
          else if ( v38 )
          {
            v22->ClearTimestamp(v22);
            if ( spCurApp.ptr_ )
              CBackstackManager::_CleanupAppStateOnRemoval(
                v21,
                spCurApp.ptr_,
                SRR_TRIMMED,
                ftCur.dwLowDateTime + ((unsigned __int64)ftCur.dwHighDateTime << 32) != 0);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurApp);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCur);
          ++v20;
        }
        while ( v20 < v18 );
        v3 = (void **)v37;
      }
      ImmersiveAppArray = spCollection.ptr_->QueryInterface(
                            spCollection.ptr_,
                            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                            v3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCollection);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackstackManager_GetBackstack_Stop);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppList);
  parray = rgBackstackApps._parray;
  if ( rgBackstackApps._parray )
  {
    for ( i = 0LL; i < rgBackstackApps._celem; ++i )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parray[i]);
      parray = rgBackstackApps._parray;
    }
    CoTaskMemFree(parray);
    rgBackstackApps._parray = 0LL;
  }
  rgBackstackApps._celem = 0LL;
  rgBackstackApps._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjMgr);
  return (unsigned int)ImmersiveAppArray;
}
