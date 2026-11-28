/*
 * XREFs of ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802BCAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x1802AE2B0 (-GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIS.c)
 *     ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x1802C0278 (-IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1802C9808 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803BF4E4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1803C0ABC (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1803C2E3C (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray(
        const unsigned __int16 **this,
        struct IShellItemArray **a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int FilteredAndSortedAppExtensionList; // eax
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // edi
  struct IObjectArray *v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v19; // [rsp+38h] [rbp-29h] BYREF
  struct IExtensionListItem *v20; // [rsp+40h] [rbp-21h] BYREF
  struct IObjectArray *v21; // [rsp+48h] [rbp-19h] BYREF
  struct IShellItem *v22; // [rsp+50h] [rbp-11h] BYREF
  __int64 v23; // [rsp+58h] [rbp-9h] BYREF
  struct IExtensionList *v24; // [rsp+60h] [rbp-1h] BYREF
  void *v25; // [rsp+68h] [rbp+7h] BYREF
  LPVOID ppv[2]; // [rsp+70h] [rbp+Fh] BYREF
  SORTCOLUMN v27; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  ppv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)this) )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v7 = CExtensionList::CreateInstance(this[36], 0LL, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &v25);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1235LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v7);
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        goto LABEL_37;
      }
      v27.propkey = PKEY_ItemNameDisplay;
      v27.direction = 1;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      FilteredAndSortedAppExtensionList = CPickerController::GetFilteredAndSortedAppExtensionList(
                                            (__int64)(this + 19),
                                            (__int64)v25,
                                            0,
                                            (__int64)&v27,
                                            &v24);
      v5 = FilteredAndSortedAppExtensionList;
      if ( FilteredAndSortedAppExtensionList < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1242LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)FilteredAndSortedAppExtensionList);
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        goto LABEL_35;
      }
      v21 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v9 = MapExtensionsToAppItemsSorted(v24, &v27, 1u, &v21);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 1246LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v9);
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        goto LABEL_34;
      }
      v19 = 0;
      v9 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v21->lpVtbl->GetCount)(v21, &v19);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 1251LL;
        goto LABEL_12;
      }
      v11 = 0;
      if ( v19 )
      {
        while ( 1 )
        {
          v23 = 0LL;
          v12 = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          v13 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v12->lpVtbl->GetAt)(
                  v12,
                  v11,
                  &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                  &v23);
          v5 = v13;
          if ( v13 < 0 )
            break;
          v20 = 0LL;
          v14 = v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          v15 = (*(__int64 (__fastcall **)(__int64, struct IExtensionListItem **))(*(_QWORD *)v14 + 24LL))(v14, &v20);
          v5 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1258LL,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v15);
            goto LABEL_30;
          }
          if ( *((_BYTE *)this + 1208) || !CFilePickerController::IsFileExplorerApp((CFilePickerController *)this, v20) )
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            v16 = _MapExtensionToAppItem(v20, 0LL, &v22);
            v5 = v16;
            if ( v16 < 0 )
            {
              v17 = 1264LL;
LABEL_28:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v17,
                (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                (const char *)(unsigned int)v16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_30:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
              goto LABEL_32;
            }
            v16 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], v22);
            v5 = v16;
            if ( v16 < 0 )
            {
              v17 = 1266LL;
              goto LABEL_28;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          if ( ++v11 >= v19 )
            goto LABEL_22;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1255LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v13);
LABEL_32:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        goto LABEL_33;
      }
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv[0])(
                 ppv[0],
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a2);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_37;
    }
    v6 = 1272LL;
    goto LABEL_25;
  }
  v6 = 1226LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)Instance);
LABEL_37:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
  return v5;
}
