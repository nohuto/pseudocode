/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18030B638
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x180325620 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011CFFC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180303860 (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x180304750 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x1803048BC (BindCtx_CreateWithObjectParam_1.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180307DE0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x18030AC68 (-_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x1803268BC (-AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180326A20 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=19
void __fastcall CPickerController::_PerformPostPickerTasks(CPickerController *this, struct PICKER_RESULTS *a2)
{
  __int64 v4; // r12
  unsigned int i; // r14d
  __int64 v6; // rbx
  IBindCtx *v7; // rcx
  struct IShellItem *v8; // rdi
  char *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rsi
  unsigned __int64 v16; // r13
  struct IUnknown *v17; // rbx
  struct IShellItem *v18; // r8
  __int64 v19; // rbx
  int v20; // eax
  __int64 *v21; // rcx
  CWaitForApplications::WaitInfo *v22; // rbx
  __int64 v23; // rdi
  CWaitForApplications::WaitInfo *v24; // rsi
  __int64 v25; // [rsp+38h] [rbp-79h] BYREF
  struct IWaitHandle *v26; // [rsp+40h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-69h] BYREF
  LPVOID v28; // [rsp+50h] [rbp-61h] BYREF
  __int64 v29; // [rsp+58h] [rbp-59h] BYREF
  __int64 v30; // [rsp+60h] [rbp-51h] BYREF
  __int64 v31; // [rsp+68h] [rbp-49h]
  __int64 v32; // [rsp+70h] [rbp-41h]
  __int64 v33; // [rsp+78h] [rbp-39h]
  HANDLE hObject; // [rsp+80h] [rbp-31h] BYREF
  CWaitForApplications::WaitInfo *v35; // [rsp+88h] [rbp-29h] BYREF
  __int64 v36; // [rsp+90h] [rbp-21h]
  __int128 v37; // [rsp+98h] [rbp-19h]
  __int64 v38; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-1h]
  __int128 v40; // [rsp+B8h] [rbp+7h]
  __int64 v41; // [rsp+C8h] [rbp+17h]
  struct IShellItem *v42; // [rsp+118h] [rbp+67h] BYREF
  struct IUnknown *v43; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v44; // [rsp+130h] [rbp+7Fh] BYREF

  v41 = -2LL;
  v4 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 2); ++i )
  {
    v42 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    pv = 0LL;
    v26 = 0LL;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    if ( (int)_GetItemAt(*(struct IObjectArray **)a2, i, &v42) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v42->lpVtbl->QueryInterface)(
             v42,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v29) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)v29 + 32LL))(v29, &v28, 0LL, &pv) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        if ( (*(int (__fastcall **)(CPickerController *, struct IShellItem *, LPVOID, _QWORD, struct IUnknown **))(*(_QWORD *)this + 160LL))(
               this,
               v42,
               v28,
               0LL,
               &v43) >= 0 )
        {
          v6 = 0LL;
          v25 = 0LL;
          hObject = 0LL;
          v44 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v43->QueryInterface)(
                 v43,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 &v44) >= 0
            && (*(int (__fastcall **)(__int64, LPVOID, HANDLE *, __int64))(*(_QWORD *)v44 + 40LL))(
                 v44,
                 pv,
                 &hObject,
                 *((_QWORD *)a2 + 2) + 8LL * i) >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            BindCtx_CreateWithObjectParam_1(v7, *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL * i), &v25);
            v6 = v25;
          }
          v8 = v42;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, struct IWaitHandle **))v8->lpVtbl->BindToHandler)(
                 v8,
                 v6,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &v26) >= 0 )
            CWaitForApplications::AddWaitHandle((CWaitForApplications *)&v35, v43, v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          v9 = (char *)hObject;
          hObject = 0LL;
          if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
    v11 = v28;
    v28 = 0LL;
    CoTaskMemFree(v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  }
  v12 = 0LL;
  v30 = 0LL;
  v13 = 0LL;
  v31 = 0LL;
  v14 = 0LL;
  v32 = 0LL;
  v15 = 0LL;
  v33 = 0LL;
  v16 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    do
    {
      v43 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  (_QWORD *)(v4 + *((_QWORD *)this + 110) + 8LL),
                  (__int64 *)&v43) >= 0 )
      {
        v42 = 0LL;
        v17 = v43;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItem **))v17->__vftable[2].QueryInterface)(
               v17,
               *((unsigned __int8 *)this + 268),
               &v42) >= 0
          && (v18 = v42) != 0LL )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&v35,
            *(struct IUnknown **)(*((_QWORD *)this + 110) + v4 + 8),
            (struct IWaitHandle *)v42);
        }
        else
        {
          v19 = *((_QWORD *)this + 110);
          if ( v13 != v15
            || (v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v30,
                        v13 + 1,
                        v18),
                v15 = v33,
                v13 = v31,
                v12 = v30,
                v20 >= 0) )
          {
            v31 = ++v13;
            v21 = (__int64 *)(v12 + 8 * (v13 - 1));
            if ( v21 )
            {
              *v21 = *(_QWORD *)(v19 + v4 + 8);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v21);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      ++v16;
      v4 += 24LL;
    }
    while ( v16 < *((_QWORD *)this + 111) );
    v14 = v32;
  }
  v38 = v12;
  *(_QWORD *)&v40 = v14;
  v39 = v13;
  *((_QWORD *)&v40 + 1) = v15;
  v30 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  if ( v36 || v13 )
    CWaitForApplications::_PerformWait((CWaitForApplications *)&v35);
  CTSimpleArray<Microsoft::WRL::ComPtr<IContractRegistrationInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>>::RemoveAll((__int64)&v30);
  CTSimpleArray<Microsoft::WRL::ComPtr<IContractRegistrationInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>>::RemoveAll((__int64)&v38);
  v22 = v35;
  if ( v35 )
  {
    v23 = v36;
    if ( v36 )
    {
      v24 = v35;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(v24);
        v24 = (CWaitForApplications::WaitInfo *)((char *)v24 + 24);
        --v23;
      }
      while ( v23 );
    }
    CoTaskMemFree(v22);
  }
}
