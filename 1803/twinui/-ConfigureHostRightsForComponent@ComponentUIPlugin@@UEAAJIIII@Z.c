/*
 * XREFs of ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z @ 0x18000DA80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C600 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C6C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000E288 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::ConfigureHostRightsForComponent(
        ComponentUIPlugin *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned int v20; // [rsp+60h] [rbp+10h] BYREF

  v18[1] = -2LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 18) + 168LL))(
         *((_QWORD *)this + 18),
         a3,
         a4,
         a5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService();
    v18[0] = 0LL;
    v10 = *((_QWORD *)this + 18);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v18);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 88LL))(v10, a3, v18);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v17 = 0LL;
      v12 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
              v18,
              (__int64)&v17);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16E,
          (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v12,
          v15);
      }
      else
      {
        v16 = 0LL;
        v13 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                &v17,
                (__int64)&v16);
        v8 = v13;
        if ( v13 < 0 )
        {
          v14 = 368LL;
        }
        else
        {
          v20 = 0;
          v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 18) + 176LL))(
                  *((_QWORD *)this + 18),
                  a3,
                  &v20);
          v8 = v13;
          if ( v13 < 0 )
          {
            v14 = 371LL;
          }
          else
          {
            v13 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v16 + 88LL))(
                    v16,
                    L"CUI_HostRights",
                    v20);
            v8 = v13;
            if ( v13 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
              v8 = 0;
LABEL_10:
              Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v18);
              return v8;
            }
            v14 = 372LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v13,
          v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16C,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v11,
      v15);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x167,
    (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v7,
    v15);
  return v8;
}
