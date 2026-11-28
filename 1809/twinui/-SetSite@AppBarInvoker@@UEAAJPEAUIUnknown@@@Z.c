/*
 * XREFs of ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x1801DEFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C624 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppBarInvoker::SetSite(IUnknown *punkSite, struct IUnknown *a2)
{
  __int64 *v3; // rcx
  bool v4; // di
  bool v5; // si
  __int64 v6; // rdx
  IUnknown_vtbl *v7; // rcx
  IUnknown_vtbl *v8; // rcx
  IUnknown **v9; // rdi
  __int64 v10; // rdx
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (__int64 *)&punkSite[2];
  v4 = !*v3 && a2;
  v5 = !a2 && *v3;
  if ( v4 || v5 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v3, (__int64)a2);
    if ( v5 )
    {
      v7 = punkSite[10].__vftable;
      if ( v7 )
      {
        LOBYTE(v6) = 1;
        (*((void (__fastcall **)(IUnknown_vtbl *, __int64))v7->QueryInterface + 4))(v7, v6);
        IUnknown_SetSite((IUnknown *)punkSite[10].__vftable, 0LL);
      }
      v8 = punkSite[6].__vftable;
      if ( v8 )
        (*((void (__fastcall **)(IUnknown_vtbl *, GUID *, __int64, __int64))v8->QueryInterface + 4))(
          v8,
          &GUID_NULL,
          -1LL,
          1LL);
    }
    else if ( v4 )
    {
      v9 = (IUnknown **)&punkSite[10];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[10]);
      Instance = EdgeUiHint_CreateInstance(2u, v10, &punkSite[10].__vftable);
      if ( Instance < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x96,
          (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (const char *)(unsigned int)Instance);
      if ( *v9 )
      {
        IUnknown_SetSite(*v9, punkSite);
        ((void (__fastcall *)(IUnknown *, __int64))(*v9)->__vftable[2].QueryInterface)(*v9, 1LL);
      }
    }
  }
  return 0LL;
}
