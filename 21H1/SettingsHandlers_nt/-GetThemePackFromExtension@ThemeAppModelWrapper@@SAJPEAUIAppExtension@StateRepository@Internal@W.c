/*
 * XREFs of ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x18022AF58
 * Callers:
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022B424 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z @ 0x18022CDBC (-GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Win.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18022E31C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVStorageFile@Storag.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ThemeAppModelWrapper::GetThemePackFromExtension(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        struct Windows::Storage::IStorageFile **a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  int PublicFolderForTheme; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // edi
  int v14; // eax
  struct Windows::Storage::IStorageFile *v15; // rbx
  int v16; // eax
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v18; // rax
  struct Windows::Storage::IStorageFile *v19; // rcx
  struct Windows::Storage::IStorageFile *v20; // rcx
  struct Windows::Storage::IStorageFile *v21; // rcx
  struct Windows::Storage::IStorageFile *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  struct Windows::Storage::IStorageFolder *v27; // rcx
  __int64 v29; // [rsp+30h] [rbp-30h] BYREF
  __int64 v30; // [rsp+38h] [rbp-28h] BYREF
  __int64 v31; // [rsp+40h] [rbp-20h] BYREF
  __int64 v32; // [rsp+48h] [rbp-18h] BYREF
  struct Windows::Storage::IStorageFolder *v33[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v35; // [rsp+90h] [rbp+30h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+40h] BYREF
  struct Windows::Storage::IStorageFile *v37; // [rsp+A8h] [rbp+48h] BYREF

  v33[1] = (struct Windows::Storage::IStorageFolder *)-2LL;
  if ( !a1 )
  {
    v3 = 360LL;
LABEL_3:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)v4;
  }
  if ( !a2 )
  {
    v3 = 361LL;
    goto LABEL_3;
  }
  *a2 = 0LL;
  v33[0] = 0LL;
  PublicFolderForTheme = ThemeAppModelWrapper::GetPublicFolderForTheme(a1, v33);
  v4 = PublicFolderForTheme;
  if ( PublicFolderForTheme >= 0 )
  {
    v32 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFolder *, GUID *, __int64 *))v33[0])(
           v33[0],
           &GUID_cb43ccc9_446b_4a4f_be97_757771be5203,
           &v32);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v6);
LABEL_43:
      v26 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      goto LABEL_45;
    }
    v31 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 64LL))(v32, 0LL, &v31);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x172,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v7);
LABEL_41:
      v25 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      goto LABEL_43;
    }
    v30 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 56LL))(v31, &v30);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x175,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v8);
LABEL_39:
      v24 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_41;
    }
    v29 = 0LL;
    v9 = v30;
    v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>>(v30);
    if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v29), v4 < 0) )
    {
      v11 = (unsigned int)v4;
      v12 = 375LL;
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 56LL))(v29, &v35);
      v4 = v10;
      if ( v10 >= 0 )
      {
        v13 = 0;
        if ( v35 )
        {
          while ( 1 )
          {
            v37 = 0LL;
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Storage::IStorageFile **))(*(_QWORD *)v29 + 48LL))(
                    v29,
                    v13,
                    &v37);
            v4 = v14;
            if ( v14 < 0 )
              break;
            string = 0LL;
            v15 = v37;
            WindowsDeleteString(0LL);
            string = 0LL;
            v16 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, HSTRING *))(*(_QWORD *)v15 + 48LL))(
                    v15,
                    &string);
            v4 = v16;
            if ( v16 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x180,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)(unsigned int)v16);
              WindowsDeleteString(string);
              string = 0LL;
              goto LABEL_33;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            if ( CompareStringOrdinal(StringRawBuffer, -1, L".themepack", -1, 0) == 2
              || (v18 = WindowsGetStringRawBuffer(string, 0LL),
                  CompareStringOrdinal(v18, -1, L".deskthemepack", -1, 0) == 2) )
            {
              v20 = v37;
              if ( v37 )
              {
                (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v37 + 8LL))(v37);
                v20 = v37;
              }
              *a2 = v20;
              WindowsDeleteString(string);
              string = 0LL;
              v21 = v37;
              if ( v37 )
              {
                v37 = 0LL;
                (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v21 + 16LL))(v21);
              }
              goto LABEL_26;
            }
            WindowsDeleteString(string);
            string = 0LL;
            v19 = v37;
            if ( v37 )
            {
              v37 = 0LL;
              (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v19 + 16LL))(v19);
            }
            if ( ++v13 >= v35 )
              goto LABEL_26;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)v14);
LABEL_33:
          v22 = v37;
          if ( v37 )
          {
            v37 = 0LL;
            (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v22 + 16LL))(v22);
          }
        }
        else
        {
LABEL_26:
          v4 = 0;
        }
        goto LABEL_37;
      }
      v11 = (unsigned int)v10;
      v12 = 378LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)v11);
LABEL_37:
    v23 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)PublicFolderForTheme);
LABEL_45:
  v27 = v33[0];
  if ( v33[0] )
  {
    v33[0] = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return (unsigned int)v4;
}
