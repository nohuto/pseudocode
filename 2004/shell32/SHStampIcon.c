/*
 * XREFs of SHStampIcon @ 0x18026D3F0
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18004F9A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x18026C164 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     StampIconForElevation @ 0x18026D790 (StampIconForElevation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800CBAD0 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x18021903C (GetStockIconIndexAndSystemIL.c)
 *     CreateSingleIconImageList @ 0x18026D064 (CreateSingleIconImageList.c)
 */

__int64 __fastcall SHStampIcon(HICON a1, SHSTOCKICONID a2, int a3, _QWORD *a4)
{
  const char *v8; // r9
  int StockIconIndexAndSystemIL; // ebx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // r10
  const wchar_t *v18; // rdx
  int v19; // ecx
  __int64 v20; // rdx
  int v21; // esi
  int v22; // r14d
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *); // rdi
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // [rsp+50h] [rbp-59h] BYREF
  __int64 v29; // [rsp+58h] [rbp-51h]
  ICONINFO piconinfo; // [rsp+60h] [rbp-49h] BYREF
  __int64 v31; // [rsp+80h] [rbp-29h] BYREF
  HICON hIcon; // [rsp+88h] [rbp-21h] BYREF
  __int64 v33; // [rsp+90h] [rbp-19h] BYREF
  __int64 v34; // [rsp+98h] [rbp-11h] BYREF
  _OWORD pv[2]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(a1, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xE11,
             (__int64)"shell\\shell32\\iconcache.cpp",
             v8);
  if ( piconinfo.hbmColor )
  {
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) <= 0 )
    {
      StockIconIndexAndSystemIL = -2147467259;
      v11 = 3611LL;
      goto LABEL_7;
    }
    v34 = 0LL;
    v28 = *(_QWORD *)((char *)pv + 4);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
    v12 = CreateSingleIconImageList((__int64)a1, v28, 0x20021u, &v34);
    StockIconIndexAndSystemIL = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE21,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v12);
LABEL_46:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
      goto LABEL_47;
    }
    hIcon = 0LL;
    if ( a3 )
    {
      v13 = DWORD2(pv[0]);
      if ( SDWORD1(pv[0]) < SDWORD2(pv[0]) )
        v13 = DWORD1(pv[0]);
      v14 = v13 / 2;
      v15 = v14;
      LODWORD(v29) = v14;
    }
    else
    {
      v15 = SDWORD1(pv[0]) / 2;
      LODWORD(v29) = SDWORD1(pv[0]) / 2;
      v14 = SDWORD2(pv[0]) / 2;
    }
    LODWORD(v16) = 0;
    HIDWORD(v29) = v14;
    v17 = 0LL;
    v18 = L"M";
    do
    {
      if ( *(_DWORD *)v18 == a2 )
        v16 = HIDWORD(*(_QWORD *)v18);
      v18 += 4;
      ++v17;
    }
    while ( v17 != (L".settingcontent-ms" >= L"M" ? 4 : 0) );
    v19 = v16 - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
      {
        StockIconIndexAndSystemIL = -2147024809;
        v20 = 3672LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)StockIconIndexAndSystemIL);
        goto LABEL_44;
      }
      if ( a3 )
      {
        v21 = DWORD1(pv[0]) - v15;
        v22 = DWORD2(pv[0]) - v14;
        goto LABEL_29;
      }
      v22 = v14;
    }
    else
    {
      if ( a3 )
      {
        v21 = DWORD1(pv[0]) - v15;
        v22 = 0;
        goto LABEL_29;
      }
      v22 = 0;
    }
    v21 = v15;
LABEL_29:
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
      &hIcon,
      0LL);
    hIcon = 0LL;
    v28 = 0LL;
    StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(a2, v29, (int *)&v31, &v28);
    if ( StockIconIndexAndSystemIL >= 0 )
      StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HICON *))(*(_QWORD *)v28 + 80LL))(
                                    v28,
                                    (unsigned int)v31,
                                    0x10000LL,
                                    &hIcon);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v28);
    if ( StockIconIndexAndSystemIL < 0 )
    {
      v20 = 3677LL;
      goto LABEL_33;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v31);
    v23 = CreateSingleIconImageList((__int64)hIcon, v29, 0x20021u, &v31);
    StockIconIndexAndSystemIL = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5F,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v23);
LABEL_43:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v31);
LABEL_44:
      if ( hIcon )
        DestroyIcon(hIcon);
      goto LABEL_46;
    }
    v33 = 0LL;
    v24 = v34;
    v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(*(_QWORD *)v34
                                                                                                  + 104LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
    v26 = v25(v24, 0LL, v31, 0LL, v21, v22, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v33);
    StockIconIndexAndSystemIL = v26;
    if ( v26 >= 0 )
    {
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v33 + 80LL))(
              v33,
              0LL,
              0x10000LL,
              a4);
      StockIconIndexAndSystemIL = v26;
      if ( v26 >= 0 )
      {
        StockIconIndexAndSystemIL = 0;
        goto LABEL_42;
      }
      v27 = 3686LL;
    }
    else
    {
      v27 = 3683LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v26);
LABEL_42:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
    goto LABEL_43;
  }
  StockIconIndexAndSystemIL = -2147418113;
  v11 = 3608LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)StockIconIndexAndSystemIL);
LABEL_47:
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return (unsigned int)StockIconIndexAndSystemIL;
}
