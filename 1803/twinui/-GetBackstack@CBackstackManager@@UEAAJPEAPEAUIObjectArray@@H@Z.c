/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1801042A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x18000FD28 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18001B64C (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18003B9F8 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800566C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x180103994 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1801055D4 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180105600 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801059B4 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, int a3)
{
  __int64 v5; // rsi
  int v6; // r13d
  IUnknown **v7; // r14
  int ImmersiveAppArray; // edi
  unsigned int v9; // edi
  struct IImmersiveApplicationArray *v10; // rbx
  int v11; // eax
  bool v12; // bl
  const struct _GUID *v13; // r8
  unsigned __int64 v14; // rcx
  LPVOID *v15; // rdx
  __int64 v16; // rax
  const struct _GUID *v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r12
  char v20; // di
  unsigned __int64 v21; // r15
  __int64 v22; // rbx
  CBackstackManager *v23; // rcx
  bool IsAppVisible; // r14
  struct IImmersiveApplication *v25; // rdx
  int IsDesktopApp; // eax
  ImmersiveApplicationLayout *v27; // rbx
  __int64 v28; // rcx
  __int64 *v29; // rcx
  unsigned __int64 i; // rbx
  FILETIME FileTime1; // [rsp+30h] [rbp-49h] BYREF
  LPVOID v33; // [rsp+38h] [rbp-41h] BYREF
  LPVOID v34; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v35; // [rsp+48h] [rbp-31h]
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  __int64 v37; // [rsp+58h] [rbp-21h]
  struct IImmersiveApplicationArray *v38; // [rsp+60h] [rbp-19h] BYREF
  IUnknown **v39; // [rsp+68h] [rbp-11h]
  void *ppvOut; // [rsp+70h] [rbp-9h] BYREF
  __int64 v41; // [rsp+78h] [rbp-1h] BYREF
  __int64 v42; // [rsp+80h] [rbp+7h] BYREF
  __int64 v43[9]; // [rsp+88h] [rbp+Fh] BYREF
  ImmersiveApplicationLayout *v44; // [rsp+E0h] [rbp+67h] BYREF
  struct IObjectArray **v45; // [rsp+E8h] [rbp+6Fh]
  int v46; // [rsp+F0h] [rbp+77h]
  void *v47; // [rsp+F8h] [rbp+7Fh] BYREF

  v46 = a3;
  v45 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&BackstackManager_GetBackstack_Start);
  v5 = 0LL;
  *a2 = 0LL;
  v41 = 0LL;
  v43[0] = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 9), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  v34 = 0LL;
  v6 = 0;
  v35 = 0LL;
  pv = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  v7 = this - 11;
  v39 = this - 11;
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)(this - 11), &v38);
  if ( ImmersiveAppArray >= 0 )
  {
    (*(void (__fastcall **)(struct IImmersiveApplicationArray *, void **))(*(_QWORD *)v38 + 24LL))(v38, &v47);
    v9 = 0;
    if ( (_DWORD)v47 )
    {
      while ( 1 )
      {
        v10 = v38;
        FileTime1 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&FileTime1);
        if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, FILETIME *))(*(_QWORD *)v10 + 32LL))(
               v10,
               v9,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &FileTime1) >= 0 )
          break;
LABEL_21:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&FileTime1);
        if ( ++v9 >= (unsigned int)v47 )
          goto LABEL_22;
      }
      v11 = 0;
      LODWORD(v44) = 0;
      if ( !v41
        || ((*(void (__fastcall **)(__int64, FILETIME, ImmersiveApplicationLayout **))(*(_QWORD *)v41 + 56LL))(
              v41,
              FileTime1,
              &v44),
            (v11 = (int)v44) == 0) )
      {
        if ( ppvOut )
        {
          (*(void (__fastcall **)(void *, FILETIME, ImmersiveApplicationLayout **))(*(_QWORD *)ppvOut + 48LL))(
            ppvOut,
            FileTime1,
            &v44);
          v11 = (int)v44;
        }
      }
      v33 = 0LL;
      v12 = v11 != 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      if ( (int)CBackstackApp::CreateInstance(*(struct IImmersiveApplication **)&FileTime1, v12, v13, &v33) < 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        goto LABEL_21;
      }
      v14 = v35;
      if ( v35 == v37 )
      {
        if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    &v34,
                    v35 + 1) < 0 )
        {
LABEL_17:
          v16 = **(_QWORD **)&FileTime1;
          if ( (_DWORD)v44 )
          {
            ++v6;
            (*(void (__fastcall **)(FILETIME, __int64))(v16 + 264))(FileTime1, 4LL);
          }
          else
          {
            (*(void (__fastcall **)(FILETIME, __int64))(v16 + 272))(FileTime1, 4LL);
          }
          goto LABEL_20;
        }
        v14 = v35;
      }
      v35 = v14 + 1;
      v15 = (LPVOID *)((char *)v34 + 8 * v14);
      if ( v15 )
      {
        *v15 = v33;
        if ( v33 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v33 + 8LL))(v33);
      }
      goto LABEL_17;
    }
LABEL_22:
    if ( v35 > 1 )
    {
      pv = 0LL;
      if ( is_mul_ok(v35 >> 1, 8uLL)
        && (int)CTCoAllocPolicy::Realloc(
                  (IMalloc *)&pv,
                  ((v35 >> 1) * (unsigned __int128)8uLL) >> 64,
                  0LL,
                  8 * (v35 >> 1),
                  &pv) >= 0 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
          (__int64)&v34,
          (__int64)&v44,
          0LL,
          v35);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
    }
    v47 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v47);
    ImmersiveAppArray = CEnumerableObjectCollection::CreateInstance(v18, v17, &v47);
    if ( ImmersiveAppArray >= 0 )
    {
      v19 = v35;
      v20 = 0;
      v21 = 0LL;
      if ( v35 )
      {
        while ( 1 )
        {
          v22 = *((_QWORD *)v34 + v5);
          v42 = v22;
          if ( v22 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
          (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v22 + 24LL))(v22, &FileTime1);
          v44 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v44);
          if ( (*(int (__fastcall **)(__int64, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v22 + 32LL))(
                 v22,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v44) < 0 )
            goto LABEL_49;
          IsAppVisible = CBackstackManager::_IsAppVisible(v23, v44);
          if ( !IsAppVisible
            && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v22 + 48LL))(v22)
            && (v21 >= (unsigned int)-v6 || !CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN)) )
          {
            break;
          }
          if ( (*(int (__fastcall **)(void *, ImmersiveApplicationLayout *))(*(_QWORD *)v47 + 40LL))(v47, v44) < 0 )
            break;
          IsDesktopApp = ImmersiveApplicationLayout::IsDesktopApp(v44, v25);
          if ( !IsAppVisible && (!v20 || !IsDesktopApp) )
          {
            ++v21;
            if ( IsDesktopApp )
              v20 = 1;
          }
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v22 + 48LL))(v22) )
            --v6;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v33 = 0LL;
            v27 = v44;
            CoTaskMemFree(0LL);
            if ( (*(int (__fastcall **)(ImmersiveApplicationLayout *, LPVOID *))(*(_QWORD *)v27 + 32LL))(v27, &v33) >= 0
              && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              McTemplateU0z(v28, (__int64)&BackstackManager_GetBackstack_Info, (const wchar_t *)v33);
            }
            CoTaskMemFree(v33);
          }
LABEL_52:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v44);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
          v7 = v39;
          if ( ++v5 >= v19 )
            goto LABEL_53;
        }
        v7 = v39;
LABEL_49:
        if ( v46 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
          if ( v44 )
            CBackstackManager::_CleanupAppStateOnRemoval(
              (__int64)v7,
              (__int64)v44,
              2u,
              FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0);
        }
        goto LABEL_52;
      }
LABEL_53:
      ImmersiveAppArray = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v47)(
                            v47,
                            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                            v45);
    }
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v47);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&BackstackManager_GetBackstack_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  v29 = (__int64 *)v34;
  if ( v34 )
  {
    for ( i = 0LL; i < v35; ++i )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29[i]);
      v29 = (__int64 *)v34;
    }
    CoTaskMemFree(v29);
    v34 = 0LL;
  }
  v35 = 0LL;
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  return (unsigned int)ImmersiveAppArray;
}
