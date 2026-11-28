/*
 * XREFs of ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180180610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017F298 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::CloseComponent(ComponentUIPlugin *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v12[1] = -2LL;
  v3 = a3;
  v14 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 18) + 128LL))(
         *((_QWORD *)this + 18),
         a2,
         a3,
         &v14);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( !v14 )
    {
      v5 = -2147024891;
      v6 = 227LL;
      goto LABEL_3;
    }
    v15 = 0LL;
    v7 = *((_QWORD *)this + 18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, v3, &v15);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v8);
LABEL_15:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
      return v5;
    }
    v12[0] = 0LL;
    v9 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(&v15, v12);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12[0] + 392LL))(v12[0], 0LL);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v5 = 0;
        goto LABEL_14;
      }
      v10 = 232LL;
    }
    else
    {
      v10 = 231LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v9);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
    goto LABEL_15;
  }
  v6 = 226LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)v5);
  return v5;
}
