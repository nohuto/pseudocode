/*
 * XREFs of ?Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z @ 0x180332E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x180333EF4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::Load(CFolderShortcut *this, struct IStream *a2)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  v4 = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_00000109_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppv + 40LL))(ppv, a2);
    if ( v4 >= 0 )
      (**(void (__fastcall ***)(void *, GUID *, char *))ppv)(
        ppv,
        &GUID_000214f9_0000_0000_c000_000000000046,
        (char *)this + 120);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
