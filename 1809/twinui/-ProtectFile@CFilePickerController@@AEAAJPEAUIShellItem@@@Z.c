/*
 * XREFs of ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18032F5B0
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180327778 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800250E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x180322088 (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x1803225A0 (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x180322C4C (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CFilePickerController::ProtectFile(CFilePickerController *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int String; // eax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  int v16; // eax
  GUID fmtid; // [rsp+20h] [rbp-49h] BYREF
  __int64 v19; // [rsp+30h] [rbp-39h]
  PWSTR *v20; // [rsp+40h] [rbp-29h] BYREF
  __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  __int64 v22; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-9h] BYREF
  __int64 v25; // [rsp+78h] [rbp+Fh]
  GUID v26; // [rsp+80h] [rbp+17h]
  char v27; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  ULONG v29; // [rsp+D0h] [rbp+67h] BYREF
  int v30; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v31; // [rsp+E8h] [rbp+7Fh] BYREF

  v25 = -2LL;
  v22 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>((_QWORD *)this + 141, &v22);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v21 = 0LL;
    v6 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 240LL))(v6, &v21);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36E,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v7);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_39;
    }
    v23 = v21;
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
    fmtid = PKEY_Security_EncryptionOwners.fmtid;
    LODWORD(v19) = PKEY_Security_EncryptionOwners.pid;
    String = CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
               &v23,
               (__int64)&fmtid,
               &v20,
               &v29);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x373,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)String);
LABEL_37:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v23);
      goto LABEL_38;
    }
    *(_QWORD *)&fmtid.Data1 = &v20;
    *(_QWORD *)fmtid.Data4 = &v29;
    v26 = fmtid;
    v27 = 1;
    if ( v29 )
    {
      fmtid = (GUID)0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
      *(_QWORD *)fmtid.Data4 = -1LL;
      v19 = -1LL;
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, GUID *))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &fmtid);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 894LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_44;
      }
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x2000LL, &v30);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 896LL;
        goto LABEL_43;
      }
      if ( **v20 )
      {
        pvar.vt = 0;
        if ( (v30 & 0x2000) != 0 )
        {
          v31 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
          v11 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                  a2,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  &v31);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 906LL;
LABEL_24:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v12,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v11);
            goto LABEL_25;
          }
          v13 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v31 + 104LL))(
                  v31,
                  &PKEY_Security_EncryptionOwners,
                  &pvar);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x38B,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v13);
          v14 = EfsClientDecryptFile(*(_QWORD *)&fmtid.Data1, 0LL);
          if ( v14 )
          {
            v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x38C,
                   (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                   (const char *)v14);
LABEL_25:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_32:
            PropVariantClear(&pvar);
LABEL_44:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
            goto LABEL_36;
          }
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 96LL))(v31, 0LL);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 909LL;
            goto LABEL_24;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        }
        v15 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 240LL))(
                this,
                a2,
                *v20);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x38F,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v15);
          if ( pvar.lVal )
          {
            if ( **pvar.cabstr.pElems )
            {
              v16 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *))(*(_QWORD *)this + 240LL))(
                      this,
                      a2);
              v5 = v16;
              if ( v16 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x394,
                  (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                  (const char *)(unsigned int)v16);
                goto LABEL_32;
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      else if ( (v30 & 0x2000) != 0 )
      {
        v9 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 240LL))(
               this,
               a2,
               0LL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 925LL;
          goto LABEL_43;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
    }
    v5 = 0;
LABEL_36:
    v27 = 0;
    SHCoFreeArray<unsigned short>((LPVOID *)v20, v29);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36B,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v5;
}
