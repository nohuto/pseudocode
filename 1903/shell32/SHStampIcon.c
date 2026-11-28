/*
 * XREFs of SHStampIcon @ 0x180247664
 * Callers:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800422C8 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     StampIconForElevation @ 0x180247A10 (StampIconForElevation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18007F5A0 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x1801F6700 (GetStockIconIndexAndSystemIL.c)
 *     CreateSingleIconImageList @ 0x1802473BC (CreateSingleIconImageList.c)
 */

__int64 __fastcall SHStampIcon(HICON hIcon, SHSTOCKICONID siid, int a3, _QWORD *a4)
{
  const char *v8; // r9
  HBITMAP hbmColor; // rbx
  int StockIconIndexAndSystemIL; // ebx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // r10
  const char *v19; // rdx
  int v20; // ecx
  __int64 v21; // rdx
  int v22; // edi
  int v23; // esi
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // [rsp+50h] [rbp-59h] BYREF
  __int64 v28; // [rsp+58h] [rbp-51h]
  ICONINFO piconinfo; // [rsp+60h] [rbp-49h] BYREF
  __int64 v30; // [rsp+80h] [rbp-29h] BYREF
  HICON hIcona; // [rsp+88h] [rbp-21h] BYREF
  __int64 v32; // [rsp+90h] [rbp-19h] BYREF
  __int64 v33; // [rsp+98h] [rbp-11h] BYREF
  _BYTE pv[4]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v35; // [rsp+A4h] [rbp-5h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  memset_0(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(hIcon, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xE11,
             (__int64)"shell\\shell32\\iconcache.cpp",
             v8);
  hbmColor = piconinfo.hbmColor;
  if ( piconinfo.hbmColor )
  {
    memset_0(pv, 0, 0x20uLL);
    if ( GetObjectW(hbmColor, 32, pv) <= 0 )
    {
      StockIconIndexAndSystemIL = -2147467259;
      v12 = 3611LL;
      goto LABEL_7;
    }
    v33 = 0LL;
    v27 = v35;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v33);
    v13 = CreateSingleIconImageList((__int64)hIcon, v27, 0x20021u, &v33);
    StockIconIndexAndSystemIL = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE21,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v13);
LABEL_46:
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v33);
      goto LABEL_47;
    }
    hIcona = 0LL;
    if ( a3 )
    {
      v14 = HIDWORD(v35);
      if ( (int)v35 < SHIDWORD(v35) )
        v14 = v35;
      v15 = v14 / 2;
      v16 = v15;
      LODWORD(v28) = v15;
    }
    else
    {
      v16 = (int)v35 / 2;
      LODWORD(v28) = (int)v35 / 2;
      v15 = SHIDWORD(v35) / 2;
    }
    LODWORD(v17) = 0;
    HIDWORD(v28) = v15;
    v18 = 0LL;
    v19 = "M";
    do
    {
      if ( *(_DWORD *)v19 == siid )
        v17 = HIDWORD(*(_QWORD *)v19);
      v19 += 8;
      ++v18;
    }
    while ( v18 != (&GUID_efc8af50_9fe0_4a7f_a211_6ee23628e4ad >= (GUID *)"M" ? 4 : 0) );
    v20 = v17 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
      {
        StockIconIndexAndSystemIL = -2147024809;
        v21 = 3672LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)StockIconIndexAndSystemIL);
        goto LABEL_44;
      }
      if ( a3 )
      {
        v22 = v35 - v16;
        v23 = HIDWORD(v35) - v15;
        goto LABEL_29;
      }
      v23 = v15;
    }
    else
    {
      if ( a3 )
      {
        v22 = v35 - v16;
        v23 = 0;
        goto LABEL_29;
      }
      v23 = 0;
    }
    v22 = v16;
LABEL_29:
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
      &hIcona,
      0LL);
    hIcona = 0LL;
    v27 = 0LL;
    StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(siid, v28, (int *)&v30, &v27);
    if ( StockIconIndexAndSystemIL >= 0 )
      StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HICON *))(*(_QWORD *)v27 + 80LL))(
                                    v27,
                                    (unsigned int)v30,
                                    0x10000LL,
                                    &hIcona);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v27);
    if ( StockIconIndexAndSystemIL < 0 )
    {
      v21 = 3677LL;
      goto LABEL_33;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v30);
    v24 = CreateSingleIconImageList((__int64)hIcona, v28, 0x20021u, &v30);
    StockIconIndexAndSystemIL = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5F,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v24);
LABEL_43:
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v30);
LABEL_44:
      if ( hIcona )
        DestroyIcon(hIcona);
      goto LABEL_46;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v32);
    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(*(_QWORD *)v33 + 104LL))(
            v33,
            0LL,
            v30,
            0LL,
            v22,
            v23,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &v32);
    StockIconIndexAndSystemIL = v25;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v32 + 80LL))(
              v32,
              0LL,
              0x10000LL,
              a4);
      StockIconIndexAndSystemIL = v25;
      if ( v25 >= 0 )
      {
        StockIconIndexAndSystemIL = 0;
        goto LABEL_42;
      }
      v26 = 3686LL;
    }
    else
    {
      v26 = 3683LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v25);
LABEL_42:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v32);
    goto LABEL_43;
  }
  StockIconIndexAndSystemIL = -2147418113;
  v12 = 3608LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)StockIconIndexAndSystemIL);
LABEL_47:
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return (unsigned int)StockIconIndexAndSystemIL;
}
