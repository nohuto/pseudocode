/*
 * XREFs of ?GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z @ 0x180180D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017F298 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::GetIslandTransformsMode(
        ComponentUIPlugin *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v5; // r14d
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  bool v14; // al
  _BYTE v15[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v18[1] = -2LL;
  v5 = a3;
  *a4 = 0;
  v15[0] = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**((_QWORD **)this + 16) + 128LL))(
         *((_QWORD *)this + 16),
         a2,
         a3,
         v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( !v15[0] )
      return 2147942405LL;
    v16 = 0LL;
    v10 = *((_QWORD *)this + 16);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 88LL))(v10, v5, &v16);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v18[0] = 0LL;
      v12 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
              &v16,
              v18);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v13 = v18[0];
        v20 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"IslandTansformsMode",
          0x14u,
          0x13u);
        v14 = (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v13 + 416LL))(v13, v20, &v17) >= 0;
        v20 = 0LL;
        if ( v14 )
          *a4 = v17;
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A3,
          (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v12);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A0,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v7);
  }
  return v8;
}
