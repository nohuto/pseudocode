/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802BE6CC
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802C9F10 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801527EC (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802B97D4 (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1802C5DD8 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802C8958 (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  unsigned __int32 v4; // edi
  __int64 v5; // rbx
  HRESULT v6; // ebx
  struct IShellItem *v8; // rbx
  struct IShellItem *v9; // rbx
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  __int64 v13; // rbx
  int NewStreamItem; // eax
  CFilePickerController *v15; // rcx
  __int64 v16; // rdx
  struct IShellItem *v17; // rbx
  int v18; // eax
  HRESULT v19; // eax
  HRESULT v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int Related; // eax
  __int64 v24; // rdx
  __int64 *p_punk; // rcx
  struct IShellItem *v26; // rbx
  __int64 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  struct IShellItem *v33; // [rsp+38h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-31h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-29h] BYREF
  struct IShellItem *v36; // [rsp+50h] [rbp-21h] BYREF
  int v37[2]; // [rsp+58h] [rbp-19h] BYREF
  int v38[2]; // [rsp+60h] [rbp-11h] BYREF
  void *v39; // [rsp+68h] [rbp-9h] BYREF
  void *ppv; // [rsp+70h] [rbp-1h] BYREF
  PCWSTR pszName; // [rsp+78h] [rbp+7h] BYREF
  __int64 v42; // [rsp+80h] [rbp+Fh]
  __int64 v43; // [rsp+88h] [rbp+17h]
  __int64 v44; // [rsp+90h] [rbp+1Fh]
  __int64 v45[2]; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v44 = -2LL;
  v33 = (struct IShellItem *)*((_QWORD *)this + 35);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v33);
  v4 = 0;
  if ( v33
    || (v5 = *((_QWORD *)this + 141),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33),
        (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v5 + 160LL))(v5, &v33) >= 0) )
  {
    ppbc = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
    ppbc = 0LL;
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 < 0 )
    {
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        786LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v6);
      v4 = v6;
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
      goto LABEL_8;
    }
    v45[0] = 16LL;
    v45[1] = 18LL;
    v6 = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->SetBindOptions)(ppbc, v45);
    if ( v6 < 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)&ppbc);
      goto LABEL_6;
    }
    *(_QWORD *)v37 = 0LL;
    v8 = v33;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
    if ( ((int (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, int *))v8->lpVtbl->BindToHandler)(
           v8,
           ppbc,
           &BHID_Stream,
           &GUID_0000000c_0000_0000_c000_000000000046,
           v37) < 0 )
    {
      v36 = 0LL;
      v9 = v33;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v10 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))v9->lpVtbl->GetParent)(v9, &v36);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          793LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v10);
LABEL_40:
        v27 = (__int64 *)&v36;
LABEL_46:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
        v4 = v11;
LABEL_50:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
        goto LABEL_7;
      }
      v45[0] = 0LL;
      v12 = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v33, v45);
      v11 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          796LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v12);
LABEL_39:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
        goto LABEL_40;
      }
      pszName = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v13 = v45[0];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      v42 = -1LL;
      v43 = -1LL;
      NewStreamItem = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v13 + 136LL))(
                        v13,
                        &PKEY_FileName,
                        &pszName);
      v11 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        v16 = 798LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)NewStreamItem);
        goto LABEL_38;
      }
      NewStreamItem = CFilePickerController::_CreateNewStreamItem(v15, v36, (const unsigned __int16 *)pszName);
      v11 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        if ( NewStreamItem != -2147286960 )
        {
          v16 = 821LL;
          goto LABEL_37;
        }
        v26 = v33;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
        NewStreamItem = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, int *))v26->lpVtbl->BindToHandler)(
                          v26,
                          ppbc,
                          &BHID_Stream,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          v37);
        v11 = NewStreamItem;
        if ( NewStreamItem < 0 )
        {
          v16 = 817LL;
          goto LABEL_37;
        }
      }
      else
      {
        punk = 0LL;
        v17 = v36;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v18 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))v17->lpVtbl->BindToHandler)(
                v17,
                0LL,
                &BHID_SFObject,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &punk);
        v11 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            805LL,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v18);
LABEL_30:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
LABEL_38:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
          goto LABEL_39;
        }
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v19 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        v11 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            807LL,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v19);
LABEL_29:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          goto LABEL_30;
        }
        v39 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        v20 = SHCreateItemFromRelativeName(
                (IShellItem *)ppv,
                pszName,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v39);
        v11 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            809LL,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v20);
LABEL_28:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
          goto LABEL_29;
        }
        *(_QWORD *)v38 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
        Related = GetRelatedItem<IDelegateItem>((__int64)v39, v21, v22);
        v11 = Related;
        if ( Related < 0 )
        {
          v24 = 811LL;
LABEL_27:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v24,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)Related);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
          goto LABEL_28;
        }
        Related = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                    a2,
                    *(_QWORD *)v38);
        v11 = Related;
        if ( Related < 0 )
        {
          v24 = 812LL;
          goto LABEL_27;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
      p_punk = (__int64 *)&v36;
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
      v32 = CFilePickerController::ProtectFile(this, v33);
      if ( v32 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          834LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v32);
      goto LABEL_50;
    }
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v30 = GetRelatedItem<IDelegateItem>((__int64)v33, v28, v29);
    v11 = v30;
    if ( v30 >= 0 )
    {
      v30 = ((__int64 (__fastcall *)(struct IObjectCollection *, IUnknown *))a2->lpVtbl->AddObject)(a2, punk);
      v11 = v30;
      if ( v30 >= 0 )
      {
        p_punk = (__int64 *)&punk;
        goto LABEL_48;
      }
      v31 = 829LL;
    }
    else
    {
      v31 = 828LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v30);
    v27 = (__int64 *)&punk;
    goto LABEL_46;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  return v4;
}
