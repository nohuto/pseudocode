/*
 * XREFs of ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18000FD90
 * Callers:
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ @ 0x18000FBA0 (-LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800112BC (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18001468C (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019F74 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180051844 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     SHGetItemFromObject @ 0x1800BE4D0 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A7454 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x180229BC8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_bbd800a050a3b62209283f06f1265ba1___ @ 0x18040145C (CSimpleHashTable_DirectUI--Element___SyncProviderRecycleBinLinks--ElementData___CDefaultHashPoli.c)
 *     ??0ElementData@SyncProviderRecycleBinLinks@@QEAA@PEBG0@Z @ 0x180401488 (--0ElementData@SyncProviderRecycleBinLinks@@QEAA@PEBG0@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180401854 (-RemoveAll@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseIns.c)
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180401938 (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@SyncProviderRecycleBinLinks@@PEAPEAU45@@Z @ 0x1804019C0 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinL.c)
 */

__int64 __fastcall SyncProviderRecycleBinLinks::UpdateLocation(SyncProviderRecycleBinLinks *this, IUnknown *a2)
{
  HRESULT v4; // eax
  int LastError; // edi
  void *v6; // rbx
  int v7; // eax
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // r15
  HMODULE Library; // rdi
  const char *v13; // r9
  struct DirectUI::Element *Root; // rax
  __int64 v15; // rax
  HWND v16; // rax
  HANDLE ImageW; // rbx
  int v18; // eax
  unsigned __int16 v19; // ax
  __int64 v20; // r9
  DirectUI::DUIXmlParser *v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // edi
  __int64 v25; // rax
  int Instance; // eax
  __int64 v27; // rdi
  int v28; // eax
  __int64 v29; // rdx
  unsigned __int16 v30; // r8
  unsigned int v31; // r15d
  int v32; // eax
  __int64 v33; // rdi
  int v34; // eax
  __int64 v35; // rdi
  int v36; // eax
  int Element; // eax
  __int64 v38; // rdx
  __int64 v39; // rdi
  char v40; // r12
  int updated; // eax
  SyncProviderRecycleBinLinks::ElementData *v42; // rax
  __int64 v43; // rdx
  bool v44; // zf
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v51; // [rsp+30h] [rbp-D0h] BYREF
  SyncProviderRecycleBinLinks::ElementData *v52; // [rsp+38h] [rbp-C8h] BYREF
  struct DirectUI::DUIXmlParser *v53; // [rsp+40h] [rbp-C0h] BYREF
  DirectUI::Element *v54; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v55; // [rsp+50h] [rbp-B0h] BYREF
  int cy[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v58; // [rsp+68h] [rbp-98h] BYREF
  __int64 v59; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  __int64 v61; // [rsp+80h] [rbp-80h] BYREF
  __int64 v62; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v64; // [rsp+98h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v67; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-48h]
  __int64 v69; // [rsp+C0h] [rbp-40h]
  LPCWCH lpString2; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v71; // [rsp+D0h] [rbp-30h]
  __int64 v72; // [rsp+D8h] [rbp-28h]
  const unsigned __int16 *v73[3]; // [rsp+E0h] [rbp-20h] BYREF
  SyncProviderRecycleBinLinks *v74; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v75; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v76[3]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v4 = SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  LastError = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v4,
      bIgnoreCase);
    goto LABEL_6;
  }
  v6 = ppv;
  lpString2 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
  v71 = -1LL;
  v72 = -1LL;
  v7 = (*(__int64 (__fastcall **)(void *, __int64, LPCWCH *))(*(_QWORD *)v6 + 40LL))(v6, 2147647488LL, &lpString2);
  LastError = v7;
  if ( v7 < 0 )
  {
    v9 = 93LL;
LABEL_19:
    v20 = (unsigned int)v7;
    goto LABEL_20;
  }
  if ( CompareStringOrdinal(L"::{645FF040-5081-101B-9F08-00AA002F954E}", -1, lpString2, -1, 1) == 2 )
  {
    v10 = StrToID(L"RecycleBinLogo");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    if ( Descendent )
    {
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
      if ( !Library )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x67,
                      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
                      v13);
        goto LABEL_5;
      }
      cy[0] = 32;
      cy[1] = 32;
      Root = DirectUI::Element::GetRoot(this);
      v15 = element_cast<DirectUI::HWNDElement>(Root);
      v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
      SHLogicalToPhysicalDPI(v16, (struct tagSIZE *)cy);
      ImageW = LoadImageW(Library, (LPCWSTR)0x36, 1u, cy[0], cy[1], 0);
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v18 = DUI_SetElementIcon(Descendent, ImageW, 0LL);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6F,
          (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v18,
          bIgnoreCase);
      FreeLibrary(Library);
    }
    v19 = StrToID(L"SyncProviderLinks");
    v54 = DirectUI::Element::FindDescendent(this, v19);
    if ( !v54 )
    {
      LastError = -2147023728;
      v9 = 115LL;
      v20 = 2147943568LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)v20,
        bIgnoreCase);
      goto LABEL_5;
    }
    v7 = DirectUI::DUIXmlParser::Create(&v53, 0LL, 0LL, 0LL, 0LL);
    LastError = v7;
    if ( v7 < 0 )
    {
      v9 = 118LL;
      goto LABEL_19;
    }
    v21 = v53;
    v22 = DirectUI::DUIXmlParser::SetXMLFromResource(v53, 0x44u, g_hinst, (HINSTANCE)&_ImageBase);
    LastError = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)v22,
        bIgnoreCase);
LABEL_88:
      DirectUI::DUIXmlParser::Destroy(v21);
      goto LABEL_5;
    }
    v74 = this;
    v75 = 0;
    DirectUI::Element::StartDefer(this, &v75);
    v23 = 1LL;
    v55 = (unsigned __int16 *)&v54;
    if ( *((_QWORD *)this + 28) )
    {
      v24 = 0;
      do
      {
        if ( v24 >= *((_DWORD *)this + 53) )
          break;
        v25 = *((_QWORD *)this + 28);
        if ( *(_DWORD *)(v25 + 24LL * v24) == 1 )
          v23 = (unsigned int)CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_bbd800a050a3b62209283f06f1265ba1___(
                                &v55,
                                v25 + 8 + 24LL * v24,
                                v25 + 16 + 24LL * v24);
        ++v24;
      }
      while ( (_DWORD)v23 );
    }
    CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
      (char *)this + 208,
      v23);
    *(_QWORD *)cy = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)cy);
    Instance = CSyncRootManager_CreateInstance(&GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, (void **)cy);
    LastError = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)Instance,
        bIgnoreCase);
LABEL_87:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)cy);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v74);
      goto LABEL_88;
    }
    v27 = *(_QWORD *)cy;
    v59 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
    v28 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 24LL))(v27, &v59);
    LastError = v28;
    if ( v28 < 0 )
    {
      v29 = 139LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)v28,
        bIgnoreCase);
LABEL_86:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
      goto LABEL_87;
    }
    v28 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v59 + 24LL))(v59, &v58);
    LastError = v28;
    if ( v28 < 0 )
    {
      v29 = 142LL;
      goto LABEL_35;
    }
    memset(v76, 0, sizeof(v76));
    LastError = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC956u, v30, (const unsigned __int16 **)&v55, &v51)
      && (LastError = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        v76,
                        v55,
                        v51),
          LastError >= 0) )
    {
      v31 = 0;
      if ( v58 )
      {
        while ( 1 )
        {
          v57 = 0LL;
          v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v59 + 32LL))(
                  v59,
                  v31,
                  &GUID_978828a7_a119_403f_a326_59f828bf5c0f,
                  &v57);
          LastError = v32;
          if ( v32 < 0 )
            break;
          v33 = v57;
          v64 = 0LL;
          v65 = 0LL;
          v66 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v64);
          v65 = -1LL;
          v66 = -1LL;
          v34 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v33 + 248LL))(v33, &v64);
          LastError = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x98,
              (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
              (const char *)(unsigned int)v34,
              bIgnoreCasea);
            goto LABEL_78;
          }
          if ( v64 )
          {
            v35 = v57;
            v61 = 0LL;
            v62 = 0LL;
            v63 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
            v62 = -1LL;
            v63 = -1LL;
            v36 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 56LL))(v35, &v61);
            LastError = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x9D,
                (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
                (const char *)(unsigned int)v36,
                bIgnoreCasea);
              goto LABEL_76;
            }
            memset(v73, 0, sizeof(v73));
            if ( v31 + 1 >= v58 )
            {
              Element = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          v73,
                          v61,
                          -1LL);
              LastError = Element;
              if ( Element < 0 )
              {
                v38 = 166LL;
                goto LABEL_74;
              }
            }
            else
            {
              Element = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          v73,
                          L"%s%s",
                          v61,
                          v76[0]);
              LastError = Element;
              if ( Element < 0 )
              {
                v38 = 162LL;
LABEL_74:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v38,
                  (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
                  (const char *)(unsigned int)Element,
                  bIgnoreCasea);
                goto LABEL_72;
              }
            }
            Element = DirectUI::DUIXmlParser::CreateElement(
                        v53,
                        L"LinkTemplate",
                        0LL,
                        0LL,
                        0LL,
                        (struct DirectUI::Element **)&v55);
            LastError = Element;
            if ( Element < 0 )
            {
              v38 = 170LL;
              goto LABEL_74;
            }
            v39 = v57;
            v40 = 1;
            v67 = 0LL;
            v68 = 0LL;
            v69 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v67);
            v68 = -1LL;
            v69 = -1LL;
            updated = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v39 + 40LL))(v39, &v67);
            LastError = updated;
            if ( updated < 0 )
            {
              v47 = 174LL;
              goto LABEL_70;
            }
            v42 = (SyncProviderRecycleBinLinks::ElementData *)operator new(
                                                                0x10uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
            if ( v42 )
              v42 = (SyncProviderRecycleBinLinks::ElementData *)SyncProviderRecycleBinLinks::ElementData::ElementData(
                                                                  v42,
                                                                  v67,
                                                                  v64);
            v44 = *(_QWORD *)v42 == 0LL;
            v52 = v42;
            if ( !v44 && *((_QWORD *)v42 + 1) )
            {
              updated = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                          (char *)this + 208,
                          v43,
                          &v55,
                          &v52);
              LastError = updated;
              if ( updated < 0 )
              {
                v47 = 179LL;
                goto LABEL_70;
              }
              updated = DirectUI::Element::Add(v54, (struct DirectUI::Element *)v55);
              LastError = updated;
              if ( updated < 0 )
              {
                v47 = 182LL;
                goto LABEL_70;
              }
              v40 = 0;
              updated = DirectUI::Element::SetContentString((DirectUI::Element *)v55, v73[0]);
              LastError = updated;
              if ( updated < 0 )
              {
                v47 = 184LL;
LABEL_70:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v47,
                  (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
                  (const char *)(unsigned int)updated,
                  bIgnoreCasea);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v67);
                if ( v40 )
                  DirectUI::Element::Destroy((DirectUI::Element *)v55, 1);
LABEL_72:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v73);
LABEL_76:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
LABEL_78:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v64);
                goto LABEL_80;
              }
              DirectUI::Element::SetVisible((DirectUI::Element *)v55, 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v67);
            if ( v40 )
              DirectUI::Element::Destroy((DirectUI::Element *)v55, 1);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v73);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v64);
          v45 = v57;
          if ( v57 )
          {
            v57 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
          }
          if ( ++v31 >= v58 )
            goto LABEL_64;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x95,
          (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v32,
          bIgnoreCasea);
LABEL_80:
        v48 = v57;
        if ( v57 )
        {
          v57 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
        }
        goto LABEL_85;
      }
LABEL_64:
      if ( *((_DWORD *)this + 52) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v76);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)cy);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v74);
        SyncProviderRecycleBinLinks::SetColors(this);
        LastError = 0;
        goto LABEL_88;
      }
      LastError = -2147024883;
      v46 = 189LL;
    }
    else
    {
      v46 = 145LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)LastError,
      bIgnoreCasea);
LABEL_85:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v76);
    goto LABEL_86;
  }
  LastError = -2147023728;
LABEL_5:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
LABEL_6:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)LastError;
}
