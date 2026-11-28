/*
 * XREFs of ?Create@?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCLibrarySaveOperation@@@Z @ 0x1804D3BE8
 * Callers:
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1804D3C70 (-CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804D3CC4 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(_QWORD *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x40uLL);
    v4[2] = 0;
    *(_QWORD *)v4 = &CLibrarySaveOperation::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    *a1 = v4;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  return v2;
}
