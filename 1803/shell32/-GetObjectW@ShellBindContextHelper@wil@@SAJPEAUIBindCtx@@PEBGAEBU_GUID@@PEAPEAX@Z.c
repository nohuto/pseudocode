/*
 * XREFs of ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18023368C
 * Callers:
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x180233FF4 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::GetObjectW(
        struct IBindCtx *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  CThreadBindCtxLifetime *v8; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v6 = -2147467262;
  if ( a1 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
    if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, CThreadBindCtxLifetime **))a1->lpVtbl->GetObjectParam)(
           a1,
           L"SHBindCtxPropertyBag",
           &v8) >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CThreadBindCtxLifetime *, GUID *, void **))v8)(
             v8,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             a4);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  return v6;
}
