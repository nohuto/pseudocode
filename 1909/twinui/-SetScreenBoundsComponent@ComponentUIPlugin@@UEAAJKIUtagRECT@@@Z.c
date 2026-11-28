/*
 * XREFs of ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x1801A0D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A1864 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::SetScreenBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        struct tagRECT *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int128 v12; // [rsp+28h] [rbp-49h] BYREF
  __int128 v13; // [rsp+38h] [rbp-39h]
  __int128 v14; // [rsp+48h] [rbp-29h]
  __int128 v15; // [rsp+58h] [rbp-19h]
  __int64 v16; // [rsp+68h] [rbp-9h]
  _OWORD v17[4]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v19; // [rsp+D8h] [rbp+67h] BYREF

  v16 = -2LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 112), a2, a3, &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memset_0(&v12, 0, 0x40uLL);
    *(_QWORD *)&v13 = *(_QWORD *)&a4->left;
    LODWORD(v12) = a4->right - v13;
    DWORD1(v12) = a4->bottom - DWORD1(v13);
    v17[0] = v12;
    v17[1] = v13;
    v17[2] = v14;
    v17[3] = v15;
    v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _OWORD *))(*(_QWORD *)v19 + 496LL))(
           v19,
           v17);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 257LL;
  }
  else
  {
    v10 = 251LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  return v9;
}
