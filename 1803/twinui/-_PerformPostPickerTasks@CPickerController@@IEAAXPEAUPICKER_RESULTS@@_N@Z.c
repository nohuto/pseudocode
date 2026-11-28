/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1802B2C44
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1802CAC50 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AC400 (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x1802AD050 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x1802AD178 (BindCtx_CreateWithObjectParam_1.c)
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x1802B2350 (-_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x1802CC14C (-AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1802CC290 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1803C1014 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=28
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
  __int64 v18; // rbx
  int v19; // eax
  __int64 *v20; // rcx
  CWaitForApplications::WaitInfo *v21; // rbx
  __int64 v22; // rdi
  CWaitForApplications::WaitInfo *v23; // rsi
  __int64 v24; // [rsp+38h] [rbp-79h] BYREF
  struct IWaitHandle *v25; // [rsp+40h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-69h] BYREF
  LPVOID v27; // [rsp+50h] [rbp-61h] BYREF
  __int64 v28; // [rsp+58h] [rbp-59h] BYREF
  __int64 v29; // [rsp+60h] [rbp-51h] BYREF
  __int64 v30; // [rsp+68h] [rbp-49h]
  __int64 v31; // [rsp+70h] [rbp-41h]
  __int64 v32; // [rsp+78h] [rbp-39h]
  HANDLE hObject; // [rsp+80h] [rbp-31h] BYREF
  CWaitForApplications::WaitInfo *v34; // [rsp+88h] [rbp-29h] BYREF
  __int64 v35; // [rsp+90h] [rbp-21h]
  __int128 v36; // [rsp+98h] [rbp-19h]
  __int64 v37; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-1h]
  __int128 v39; // [rsp+B8h] [rbp+7h]
  __int64 v40; // [rsp+C8h] [rbp+17h]
  struct IShellItem *v41; // [rsp+118h] [rbp+67h] BYREF
  struct IUnknown *v42; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v43; // [rsp+130h] [rbp+7Fh] BYREF

  v40 = -2LL;
  v4 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 2); ++i )
  {
    v41 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    pv = 0LL;
    v25 = 0LL;
    v42 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    if ( (int)_GetItemAt(*(struct IObjectArray **)a2, i, &v41) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v41->lpVtbl->QueryInterface)(
             v41,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v28) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)v28 + 32LL))(v28, &v27, 0LL, &pv) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
        if ( (*(int (__fastcall **)(CPickerController *, struct IShellItem *, LPVOID, _QWORD, struct IUnknown **))(*(_QWORD *)this + 160LL))(
               this,
               v41,
               v27,
               0LL,
               &v42) >= 0 )
        {
          v6 = 0LL;
          v24 = 0LL;
          hObject = 0LL;
          v43 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v42->QueryInterface)(
                 v42,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 &v43) >= 0
            && (*(int (__fastcall **)(__int64, LPVOID, HANDLE *, __int64))(*(_QWORD *)v43 + 40LL))(
                 v43,
                 pv,
                 &hObject,
                 *((_QWORD *)a2 + 2) + 8LL * i) >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            BindCtx_CreateWithObjectParam_1(v7, *(CDummyUnknown **)(*((_QWORD *)a2 + 2) + 8LL * i), &v24);
            v6 = v24;
          }
          v8 = v41;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, struct IWaitHandle **))v8->lpVtbl->BindToHandler)(
                 v8,
                 v6,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &v25) >= 0 )
            CWaitForApplications::AddWaitHandle((CWaitForApplications *)&v34, v42, v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
          v9 = (char *)hObject;
          hObject = 0LL;
          if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
    v11 = v27;
    v27 = 0LL;
    CoTaskMemFree(v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  }
  v12 = 0LL;
  v29 = 0LL;
  v13 = 0LL;
  v30 = 0LL;
  v14 = 0LL;
  v31 = 0LL;
  v15 = 0LL;
  v32 = 0LL;
  v16 = 0LL;
  if ( *((_QWORD *)this + 125) )
  {
    do
    {
      v42 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  (_QWORD *)(v4 + *((_QWORD *)this + 124) + 8LL),
                  (__int64 *)&v42) >= 0 )
      {
        v41 = 0LL;
        v17 = v42;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItem **))v17->__vftable[2].QueryInterface)(
               v17,
               *((unsigned __int8 *)this + 268),
               &v41) >= 0
          && v41 )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&v34,
            *(struct IUnknown **)(*((_QWORD *)this + 124) + v4 + 8),
            (struct IWaitHandle *)v41);
        }
        else
        {
          v18 = *((_QWORD *)this + 124);
          if ( v13 != v15
            || (v19 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &v29,
                        v13 + 1),
                v15 = v32,
                v13 = v30,
                v12 = v29,
                v19 >= 0) )
          {
            v30 = ++v13;
            v20 = (__int64 *)(v12 + 8 * (v13 - 1));
            if ( v20 )
            {
              *v20 = *(_QWORD *)(v18 + v4 + 8);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v20);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      ++v16;
      v4 += 24LL;
    }
    while ( v16 < *((_QWORD *)this + 125) );
    v14 = v31;
  }
  v37 = v12;
  *(_QWORD *)&v39 = v14;
  v38 = v13;
  *((_QWORD *)&v39 + 1) = v15;
  v29 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  if ( v35 || v13 )
    CWaitForApplications::_PerformWait((CWaitForApplications *)&v34);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll(&v29);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll(&v37);
  v21 = v34;
  if ( v34 )
  {
    v22 = v35;
    if ( v35 )
    {
      v23 = v34;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(v23);
        v23 = (CWaitForApplications::WaitInfo *)((char *)v23 + 24);
        --v22;
      }
      while ( v22 );
    }
    CoTaskMemFree(v21);
  }
}
