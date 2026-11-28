/*
 * XREFs of ?OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180101930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::OnCreating(CShellExecute *this, struct ICreateProcessInputs *a2)
{
  int v4; // eax
  IUnknown *v5; // rcx
  void *v6; // rcx
  struct ICreateProcessInputsVtbl *lpVtbl; // rax
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 40) & 0x8000) != 0
    && ((int (__fastcall *)(struct ICreateProcessInputs *, __int64 *))a2->lpVtbl->GetCreateFlags)(a2, &v9) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    LODWORD(v9) = v9 & 0xFFFFFFEF;
    ((void (__fastcall *)(struct ICreateProcessInputs *))lpVtbl->SetCreateFlags)(a2);
  }
  v4 = *((_DWORD *)this + 40);
  if ( (v4 & 0x400) == 0 || (v4 & 0x4000000) != 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    if ( ((__int64 (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
           &v9) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  v5 = (IUnknown *)*((_QWORD *)this + 25);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v5,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, struct ICreateProcessInputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  v6 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
