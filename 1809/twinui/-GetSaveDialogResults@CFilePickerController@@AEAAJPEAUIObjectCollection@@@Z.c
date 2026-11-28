/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180327778
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803337F0 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A6CA8 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803224B8 (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_SetMode_1 @ 0x180324460 (BindCtx_SetMode_1.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18032F5B0 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x180332180 (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ebx
  struct IShellItem *v10; // rbx
  int v11; // eax
  struct IShellItem *v12; // rbx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rbx
  int NewStreamItem; // eax
  CFilePickerController *v18; // rcx
  __int64 v19; // rdx
  struct IShellItem *v20; // rbx
  int v21; // eax
  HRESULT v22; // eax
  HRESULT v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  int Related; // eax
  __int64 v27; // rdx
  struct IShellItem *v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  int v35[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v36; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  LPBC v39; // [rsp+50h] [rbp-30h] BYREF
  __int64 v40; // [rsp+58h] [rbp-28h] BYREF
  PCWSTR pszName; // [rsp+60h] [rbp-20h] BYREF
  __int64 v42; // [rsp+68h] [rbp-18h]
  __int64 v43; // [rsp+70h] [rbp-10h]
  __int64 v44; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IShellItem *v46; // [rsp+B0h] [rbp+30h] BYREF
  struct IShellItem *v47; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v48; // [rsp+C8h] [rbp+48h] BYREF

  v44 = -2LL;
  v46 = (struct IShellItem *)*((_QWORD *)this + 35);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
  v4 = 0;
  if ( v46
    || (v5 = *((_QWORD *)this + 141),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46),
        (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v5 + 160LL))(v5, &v46) >= 0) )
  {
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    v8 = BindCtx_SetMode_1(v7, v6, &v39);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x310,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v8);
      v4 = v9;
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      goto LABEL_46;
    }
    v48 = 0LL;
    v10 = v46;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v11 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, __int64 *))v10->lpVtbl->BindToHandler)(
            v10,
            v39,
            &BHID_Stream,
            &GUID_0000000c_0000_0000_c000_000000000046,
            &v48);
    v47 = 0LL;
    if ( v11 < 0 )
    {
      v12 = v46;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      v13 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))v12->lpVtbl->GetParent)(v12, &v47);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x317,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v13);
LABEL_41:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        v4 = v14;
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        goto LABEL_45;
      }
      v40 = 0LL;
      v15 = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v46, &v40);
      v14 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31A,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v15);
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
        goto LABEL_41;
      }
      pszName = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v16 = v40;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      v42 = -1LL;
      v43 = -1LL;
      NewStreamItem = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v16 + 136LL))(
                        v16,
                        &PKEY_FileName,
                        &pszName);
      v14 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        v19 = 796LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)NewStreamItem);
        goto LABEL_34;
      }
      NewStreamItem = CFilePickerController::_CreateNewStreamItem(v18, v47, (const unsigned __int16 *)pszName);
      v14 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        if ( NewStreamItem != -2147286960 )
        {
          v19 = 819LL;
          goto LABEL_33;
        }
        v28 = v46;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        NewStreamItem = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, __int64 *))v28->lpVtbl->BindToHandler)(
                          v28,
                          v39,
                          &BHID_Stream,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          &v48);
        v14 = NewStreamItem;
        if ( NewStreamItem < 0 )
        {
          v19 = 815LL;
          goto LABEL_33;
        }
      }
      else
      {
        punk = 0LL;
        v20 = v47;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v21 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))v20->lpVtbl->BindToHandler)(
                v20,
                0LL,
                &BHID_SFObject,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &punk);
        v14 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x323,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v21);
LABEL_26:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
LABEL_34:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
          goto LABEL_35;
        }
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v22 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        v14 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x325,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v22);
LABEL_25:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          goto LABEL_26;
        }
        v36 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        v23 = SHCreateItemFromRelativeName(
                (IShellItem *)ppv,
                pszName,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v36);
        v14 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x327,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v23);
LABEL_24:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
          goto LABEL_25;
        }
        *(_QWORD *)v35 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
        Related = GetRelatedItem<IDelegateItem>((__int64)v36, v24, v25);
        v14 = Related;
        if ( Related < 0 )
        {
          v27 = 809LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)Related);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
          goto LABEL_24;
        }
        Related = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                    a2,
                    *(_QWORD *)v35);
        v14 = Related;
        if ( Related < 0 )
        {
          v27 = 810LL;
          goto LABEL_23;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      v33 = CFilePickerController::ProtectFile(this, v46);
      if ( v33 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x340,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v33);
      goto LABEL_44;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    v31 = GetRelatedItem<IDelegateItem>((__int64)v46, v29, v30);
    v14 = v31;
    if ( v31 >= 0 )
    {
      v31 = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IShellItem *))a2->lpVtbl->AddObject)(a2, v47);
      v14 = v31;
      if ( v31 >= 0 )
        goto LABEL_42;
      v32 = 827LL;
    }
    else
    {
      v32 = 826LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v31);
    goto LABEL_41;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  return v4;
}
