/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180056900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000CD18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180056CEC (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180056DBC (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180056E5C (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18006607C (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180079F1C (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008CC34 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18015ECBC (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, __int64 a3)
{
  struct IObjectArray **v3; // r13
  int v5; // r12d
  int ImmersiveAppArray; // ebx
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // edi
  struct IImmersiveApplicationArray *v10; // rbx
  bool v11; // bl
  const struct _GUID *v12; // r8
  void *v13; // r8
  unsigned __int64 v14; // rcx
  LPVOID *v15; // rdx
  __int64 v16; // rax
  const struct _GUID *v17; // rdx
  int v18; // ecx
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rdi
  __int64 v22; // r13
  __int64 v23; // rbx
  CBackstackManager *v24; // rcx
  bool IsAppVisible; // si
  __int64 v26; // r9
  __int64 *v27; // rcx
  unsigned __int64 i; // rdi
  struct IImmersiveApplication *v30; // rbx
  __int64 v31; // rcx
  FILETIME FileTime1; // [rsp+30h] [rbp-39h] BYREF
  LPVOID v33; // [rsp+38h] [rbp-31h] BYREF
  struct IImmersiveApplicationArray *v34; // [rsp+40h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-21h] BYREF
  IUnknown **v36; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-9h]
  LPVOID v39; // [rsp+68h] [rbp-1h] BYREF
  __int64 v40; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  struct IImmersiveApplication *v42; // [rsp+D0h] [rbp+67h] BYREF
  struct IObjectArray **v43; // [rsp+D8h] [rbp+6Fh]
  int v44; // [rsp+E0h] [rbp+77h]
  void *v45; // [rsp+E8h] [rbp+7Fh] BYREF

  v44 = a3;
  v43 = a2;
  v3 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&BackstackManager_GetBackstack_Start, a3);
  *v3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 9), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  pv = 0LL;
  v5 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v36 = this - 11;
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)(this - 11), &v34);
  if ( ImmersiveAppArray >= 0 )
  {
    LODWORD(v45) = 0;
    v8 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, void **))(*(_QWORD *)v34 + 24LL))(v34, &v45);
    ImmersiveAppArray = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xED,
        (__int64)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_40;
    }
    v9 = 0;
    if ( (_DWORD)v45 )
    {
      while ( 1 )
      {
        v10 = v34;
        FileTime1 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
        if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, FILETIME *))(*(_QWORD *)v10 + 32LL))(
               v10,
               v9,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &FileTime1) >= 0 )
          break;
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
        if ( ++v9 >= (unsigned int)v45 )
          goto LABEL_21;
      }
      LODWORD(v42) = 0;
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *, FILETIME, struct IImmersiveApplication **))(*(_QWORD *)ppvOut + 48LL))(
          ppvOut,
          FileTime1,
          &v42);
        v11 = 1;
        v33 = 0LL;
        if ( (_DWORD)v42 )
          goto LABEL_10;
      }
      else
      {
        v33 = 0LL;
      }
      v11 = 0;
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      if ( (int)CBackstackApp::CreateInstance(*(struct IImmersiveApplication **)&FileTime1, v11, v12, &v33) < 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        goto LABEL_20;
      }
      v14 = v38;
      if ( v38 == v40 )
      {
        if ( CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)&pv,
               v38 + 1,
               v13) < 0 )
        {
LABEL_17:
          v16 = **(_QWORD **)&FileTime1;
          if ( (_DWORD)v42 )
          {
            ++v5;
            (*(void (__fastcall **)(FILETIME, __int64))(v16 + 264))(FileTime1, 4LL);
          }
          else
          {
            (*(void (__fastcall **)(FILETIME, __int64))(v16 + 272))(FileTime1, 4LL);
          }
          goto LABEL_19;
        }
        v14 = v38;
      }
      v38 = v14 + 1;
      v15 = (LPVOID *)((char *)pv + 8 * v14);
      if ( v15 )
      {
        *v15 = v33;
        if ( v33 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v33 + 8LL))(v33);
      }
      goto LABEL_17;
    }
LABEL_21:
    if ( v38 > 1 )
    {
      v39 = 0LL;
      if ( is_mul_ok(v38 >> 1, 8uLL)
        && CTCoAllocPolicy::Realloc(&v39, ((v38 >> 1) * (unsigned __int128)8uLL) >> 64, 0LL, 8 * (v38 >> 1), &v39) >= 0 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
          &pv,
          &v42,
          0LL,
          v38);
        CoTaskMemFree(v39);
        v39 = 0LL;
      }
    }
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    ImmersiveAppArray = CEnumerableObjectCollection::CreateInstance(v18, v17, &v45);
    if ( ImmersiveAppArray >= 0 )
    {
      v19 = v38;
      v20 = 0LL;
      v21 = 0LL;
      if ( v38 )
      {
        v22 = (__int64)v36;
        do
        {
          v23 = *((_QWORD *)pv + v21);
          v36 = (IUnknown **)v23;
          if ( v23 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
          (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v23 + 24LL))(v23, &FileTime1);
          v42 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
          if ( (*(int (__fastcall **)(__int64, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v23 + 32LL))(
                 v23,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v42) >= 0
            && ((IsAppVisible = CBackstackManager::_IsAppVisible(v24, v42))
             || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23)
             || v20 < (unsigned int)-v5 && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN))
            && (*(int (__fastcall **)(void *, struct IImmersiveApplication *))(*(_QWORD *)v45 + 40LL))(v45, v42) >= 0 )
          {
            if ( !IsAppVisible )
              ++v20;
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23) )
              --v5;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              v30 = v42;
              v33 = 0LL;
              CoTaskMemFree(0LL);
              if ( (*(int (__fastcall **)(struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)v30 + 32LL))(v30, &v33) >= 0
                && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McTemplateU0z(v31, (__int64)&BackstackManager_GetBackstack_Info, (const wchar_t *)v33);
              }
              CoTaskMemFree(v33);
            }
          }
          else if ( v44 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23);
            if ( v42 )
            {
              LOBYTE(v26) = FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0;
              CBackstackManager::_CleanupAppStateOnRemoval(v22, v42, 2LL, v26);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
          ++v21;
        }
        while ( v21 < v19 );
        v3 = v43;
      }
      ImmersiveAppArray = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v45)(
                            v45,
                            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                            v3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&BackstackManager_GetBackstack_Stop, v7);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v27 = (__int64 *)pv;
  if ( pv )
  {
    for ( i = 0LL; i < v38; ++i )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27[i]);
      v27 = (__int64 *)pv;
    }
    CoTaskMemFree(v27);
    pv = 0LL;
  }
  v38 = 0LL;
  v40 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveAppArray;
}
