/*
 * XREFs of ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x180428CF0
 * Callers:
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18042AD80 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIHTMLElement@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180427C9C (--$As@UIHTMLElement@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIHTMLEle.c)
 *     ??$As@UIHTMLElementCollection@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElementCollection@@@WRL@Microsoft@@@Details@12@@Z @ 0x180427CE0 (--$As@UIHTMLElementCollection@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 */

__int64 __fastcall CSharePointView::SetFocusOnRow(CSharePointView *this, struct IHTMLElement *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  LONG v8; // ecx
  __int64 v9; // rbx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v11; // xmm0
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rbx
  int v20; // eax
  __int64 v21; // rdx
  __int64 (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-89h] BYREF
  VARIANTARG v24; // [rsp+40h] [rbp-79h] BYREF
  VARIANTARG v25; // [rsp+60h] [rbp-59h] BYREF
  __int64 v26; // [rsp+80h] [rbp-39h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-31h] BYREF
  __int64 v28; // [rsp+90h] [rbp-29h] BYREF
  __int64 v29; // [rsp+98h] [rbp-21h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-19h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-11h] BYREF
  BSTR bstrString; // [rsp+B0h] [rbp-9h] BYREF
  VARIANTARG v33; // [rsp+B8h] [rbp-1h] BYREF
  int v34; // [rsp+D0h] [rbp+17h] BYREF
  int v35; // [rsp+D4h] [rbp+1Bh] BYREF
  VARIANTARG pvarg; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v29 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  v4 = ((__int64 (__fastcall *)(struct IHTMLElement *, __int64 *))a2->lpVtbl->get_children)(a2, &v29);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v28 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>(&v29, &v28);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 860LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\shell32\\shareptview.cpp",
        (const char *)(unsigned int)v6);
LABEL_53:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      goto LABEL_54;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 72LL))(v28, &v34);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 863LL;
      goto LABEL_7;
    }
    if ( v34 > 0 )
    {
      v8 = *((_DWORD *)this + 471);
      v9 = v28;
      if ( v8 >= v34 - 1 )
        v8 = v34 - 1;
      v24.pRecInfo = pvarg.pRecInfo;
      pvarg.lVal = 0;
      pRecInfo = v33.pRecInfo;
      v26 = 0LL;
      v33.lVal = v8;
      pvarg.vt = 3;
      v11 = *(_OWORD *)&pvarg.vt;
      v33.vt = 3;
      *((_DWORD *)this + 471) = v8;
      *(_OWORD *)&v24.vt = v11;
      v25.pRecInfo = pRecInfo;
      *(_OWORD *)&v25.vt = *(_OWORD *)&v33.vt;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      if ( (*(int (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 *))(*(_QWORD *)v9 + 88LL))(
             v9,
             &v25,
             &v24,
             &v26) >= 0
        && v26 )
      {
        v27 = 0LL;
        v12 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(&v26, (__int64 *)&v27);
        v5 = v12;
        if ( v12 < 0 )
        {
          v13 = 876LL;
LABEL_24:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (__int64)"shell\\shell32\\shareptview.cpp",
            (const char *)(unsigned int)v12);
LABEL_41:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
          if ( pvarg.vt == 4095 )
            pvarg.vt = 8;
          VariantClear(&pvarg);
          if ( v33.vt == 4095 )
            v33.vt = 8;
          VariantClear(&v33);
          goto LABEL_53;
        }
        v14 = (__int64)v27;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
        v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 736LL))(v14, &v29);
        v5 = v12;
        if ( v12 < 0 )
        {
          v13 = 879LL;
          goto LABEL_24;
        }
        v12 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>(&v29, &v28);
        v5 = v12;
        if ( v12 < 0 )
        {
          v13 = 880LL;
          goto LABEL_24;
        }
        v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 72LL))(v28, &v35);
        v5 = v12;
        if ( v12 < 0 )
        {
          v13 = 882LL;
          goto LABEL_24;
        }
        if ( v35 > 1 )
        {
          v33.lVal = 0;
          v15 = v28;
          v25 = pvarg;
          v24 = v33;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
          v12 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 *))(*(_QWORD *)v15 + 88LL))(
                  v15,
                  &v24,
                  &v25,
                  &v26);
          v5 = v12;
          if ( v12 < 0 )
          {
            v13 = 886LL;
            goto LABEL_24;
          }
          v30 = 0LL;
          v16 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(&v26, (__int64 *)&v30);
          v5 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x379,
              (__int64)"shell\\shell32\\shareptview.cpp",
              (const char *)(unsigned int)v16);
LABEL_29:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
            goto LABEL_41;
          }
          bstrString = 0LL;
          v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), BSTR *))(*v30)[14])(
                  v30,
                  &bstrString);
          v5 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x37C,
              (__int64)"shell\\shell32\\shareptview.cpp",
              (const char *)(unsigned int)v17);
            SysFreeString(bstrString);
            goto LABEL_29;
          }
          if ( !_o__wcsicmp(bstrString, L"A") )
          {
            v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
            v19 = v30;
            if ( v27 != v30 )
            {
              if ( v30 )
              {
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v30)[1])(v30);
                v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
              }
              v23 = v18;
              v27 = v19;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
            }
          }
          SysFreeString(bstrString);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        }
        v31 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
        v20 = (**v27)(v27, &GUID_3050f434_98b5_11cf_bb82_00aa00bdce0b, &v31);
        v5 = v20;
        if ( v20 < 0 )
        {
          v21 = 902LL;
LABEL_40:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v21,
            (__int64)"shell\\shell32\\shareptview.cpp",
            (const char *)(unsigned int)v20);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
          goto LABEL_41;
        }
        v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 400LL))(v31);
        v5 = v20;
        if ( v20 < 0 )
        {
          v21 = 903LL;
          goto LABEL_40;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
      if ( v33.vt == 4095 )
        v33.vt = 8;
      VariantClear(&v33);
    }
    v5 = 0;
    goto LABEL_53;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35A,
    (__int64)"shell\\shell32\\shareptview.cpp",
    (const char *)(unsigned int)v4);
LABEL_54:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  return v5;
}
