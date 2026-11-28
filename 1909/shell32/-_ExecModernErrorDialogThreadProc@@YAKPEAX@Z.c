/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x1802414C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F3C18 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180240334 (--$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180240410 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     IsDesktopBandWindow @ 0x180242060 (IsDesktopBandWindow.c)
 */

__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT inited; // esi
  __int64 v5; // rdx
  HMODULE v6; // rcx
  HINSTANCE v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  LPVOID v10; // rbx
  HINSTANCE v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rdi
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  HMODULE hLibModule; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v23[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited < 0 )
    {
LABEL_28:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_29;
    }
    inited = DUI70_RichTextCreate(0LL, 0LL, &v19);
    if ( inited < 0 )
    {
LABEL_27:
      UnInitThread(v6);
      goto LABEL_28;
    }
    LOBYTE(v5) = 1;
    DUI70_ElementSetAccessible(v19, v5);
    DUI70_ElementSetAccRole(v19, 41LL);
    DUI70_ElementSetID(v19, L"ExecModernErrorDialogContentElement");
    DUI70_RichTextSetConstrainLayout(v19, 1LL);
    DUI70_ElementSetContentAlign(v19, 12LL);
    hLibModule = 0LL;
    v7 = Shell32Instance::get(&hLibModule);
    LoadStringW(v7, a1[6], Buffer, 256);
    DUI70_ElementSetContentString(v19, Buffer);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
    if ( inited < 0 )
    {
LABEL_23:
      if ( v19 )
      {
        LOBYTE(v8) = 1;
        DUI70_ElementDestroy(v19, v8);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v6 = hLibModule;
      if ( hLibModule )
        FreeLibrary(hLibModule);
      goto LABEL_27;
    }
    v9 = 1;
    if ( !*((_QWORD *)a1 + 1) || (unsigned int)IsDesktopBandWindow() )
      v9 = 9;
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v9);
    v20 = 0LL;
    v10 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    inited = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v10 + 72LL))(
               v10,
               *((_QWORD *)a1 + 1),
               &v20);
    if ( inited < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      goto LABEL_23;
    }
    inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 344LL))(v20, v19);
    if ( inited >= 0 )
    {
      v19 = 0LL;
      v11 = Shell32Instance::get(&hLibModule);
      LoadStringW(v11, a1[5], v23, 128);
      (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v20 + 32LL))(v20, v23);
      v12 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      if ( v12 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v12);
        v13[2] = a1;
        *v13 = &off_18058A798;
        v18 = v13;
        v16 = 9740;
        Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(v22, &v16, (__int64 *)&v18);
        v14 = v22[0];
        if ( v22[0] )
        {
          inited = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v20 + 64LL))(v20, 1LL, v22);
          if ( inited >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 88LL))(v20, 0LL);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 120LL))(v20, 0LL);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        else
        {
          inited = -2147024882;
        }
        (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 272LL))(v20);
          if ( inited >= 0 )
            goto LABEL_21;
        }
      }
      else
      {
        inited = -2147024882;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 296LL))(v20);
LABEL_21:
    StartMessagePump();
    goto LABEL_22;
  }
LABEL_29:
  a1[7] = inited;
  return 0LL;
}
