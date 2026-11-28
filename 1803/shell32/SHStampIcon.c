/*
 * XREFs of SHStampIcon @ 0x1801F9300
 * Callers:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800850BC (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     StampIconForElevation @ 0x1801F9690 (StampIconForElevation.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18009ED64 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     GetStockIconIndexAndSystemIL @ 0x1801AC954 (GetStockIconIndexAndSystemIL.c)
 *     CreateSingleIconImageList @ 0x1801F8C30 (CreateSingleIconImageList.c)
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
  int v17; // ecx
  __int64 v18; // r11
  _QWORD *v19; // r10
  int v20; // edx
  __int64 v21; // rax
  __int64 v23; // rdx
  int v24; // edi
  int v25; // esi
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // [rsp+50h] [rbp-59h] BYREF
  __int64 v30; // [rsp+58h] [rbp-51h]
  ICONINFO piconinfo; // [rsp+60h] [rbp-49h] BYREF
  __int64 v32; // [rsp+80h] [rbp-29h] BYREF
  HICON hIcona; // [rsp+88h] [rbp-21h] BYREF
  __int64 v34; // [rsp+90h] [rbp-19h] BYREF
  __int64 v35; // [rsp+98h] [rbp-11h] BYREF
  _BYTE pv[4]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v37; // [rsp+A4h] [rbp-5h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  memset_0(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(hIcon, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xE19,
             (__int64)"shell\\shell32\\iconcache.cpp",
             v8);
  hbmColor = piconinfo.hbmColor;
  if ( piconinfo.hbmColor )
  {
    memset_0(pv, 0, 0x20uLL);
    if ( GetObjectW(hbmColor, 32, pv) <= 0 )
    {
      StockIconIndexAndSystemIL = -2147467259;
      v12 = 3619LL;
      goto LABEL_7;
    }
    v35 = 0LL;
    v29 = v37;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
    v13 = CreateSingleIconImageList((__int64)hIcon, v29, 0x20021u, &v35);
    StockIconIndexAndSystemIL = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE29,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v13);
LABEL_46:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
      goto LABEL_47;
    }
    hIcona = 0LL;
    if ( a3 )
    {
      v14 = HIDWORD(v37);
      if ( (int)v37 < SHIDWORD(v37) )
        v14 = v37;
      v15 = v14 / 2;
      v16 = v15;
      LODWORD(v30) = v15;
    }
    else
    {
      v16 = (int)v37 / 2;
      LODWORD(v30) = (int)v37 / 2;
      v15 = SHIDWORD(v37) / 2;
    }
    v17 = 0;
    HIDWORD(v30) = v15;
    v18 = 0LL;
    v19 = &unk_18055E1D8;
    v20 = v15;
    do
    {
      v21 = HIDWORD(*v19);
      if ( *(_DWORD *)v19++ != siid )
        LODWORD(v21) = v17;
      ++v18;
      v17 = v21;
    }
    while ( v18 != (&GUID_efc8af50_9fe0_4a7f_a211_6ee23628e4ad >= (GUID *)&unk_18055E1D8 ? 4 : 0) );
    if ( (_DWORD)v21 == 1 )
    {
      if ( a3 )
      {
        v24 = v37 - v16;
        v25 = 0;
        goto LABEL_29;
      }
      v25 = 0;
    }
    else
    {
      if ( (_DWORD)v21 != 2 )
      {
        StockIconIndexAndSystemIL = -2147024809;
        v23 = 3680LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)StockIconIndexAndSystemIL);
        goto LABEL_44;
      }
      if ( a3 )
      {
        v24 = v37 - v16;
        v25 = HIDWORD(v37) - v20;
        goto LABEL_29;
      }
      v25 = v20;
    }
    v24 = v16;
LABEL_29:
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
      &hIcona,
      0LL);
    hIcona = 0LL;
    v29 = 0LL;
    StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(siid, v30, (int *)&v32, &v29);
    if ( StockIconIndexAndSystemIL >= 0 )
      StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HICON *))(*(_QWORD *)v29 + 80LL))(
                                    v29,
                                    (unsigned int)v32,
                                    0x10000LL,
                                    &hIcona);
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v29);
    if ( StockIconIndexAndSystemIL < 0 )
    {
      v23 = 3685LL;
      goto LABEL_33;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
    v26 = CreateSingleIconImageList((__int64)hIcona, v30, 0x20021u, &v32);
    StockIconIndexAndSystemIL = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE67,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v26);
LABEL_43:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
LABEL_44:
      if ( hIcona )
        DestroyIcon(hIcona);
      goto LABEL_46;
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(*(_QWORD *)v35 + 104LL))(
            v35,
            0LL,
            v32,
            0LL,
            v24,
            v25,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &v34);
    StockIconIndexAndSystemIL = v27;
    if ( v27 >= 0 )
    {
      v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v34 + 80LL))(
              v34,
              0LL,
              0x10000LL,
              a4);
      StockIconIndexAndSystemIL = v27;
      if ( v27 >= 0 )
      {
        StockIconIndexAndSystemIL = 0;
        goto LABEL_42;
      }
      v28 = 3694LL;
    }
    else
    {
      v28 = 3691LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v27);
LABEL_42:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
    goto LABEL_43;
  }
  StockIconIndexAndSystemIL = -2147418113;
  v12 = 3616LL;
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
