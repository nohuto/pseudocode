/*
 * XREFs of CFolder2Shim_CreateInstance @ 0x180406AE0
 * Callers:
 *     SHBindWithFolder2Shim @ 0x18002B5C8 (SHBindWithFolder2Shim.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CFolder2Shim@@QEAAJPEAUIShellFolder@@@Z @ 0x1804068A4 (-Initialize@CFolder2Shim@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?Release@CFolder2Shim@@UEAAKXZ @ 0x1804069D0 (-Release@CFolder2Shim@@UEAAKXZ.c)
 */

__int64 __fastcall CFolder2Shim_CreateInstance(struct IShellFolder *a1, __int64 a2, void **a3)
{
  HRESULT v5; // edi
  CFolder2Shim *v6; // rax
  CFolder2Shim *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolder2Shim *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 5) = 0;
    *((_DWORD *)v6 + 15) = 0;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_DWORD *)v6 + 14) = 0;
    *(_QWORD *)v6 = &CFolder2Shim::`vftable'{for `IShellFolder2'};
    *((_QWORD *)v6 + 1) = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CFolder2Shim::Initialize(v7, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_180583C80, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a3);
    CFolder2Shim::Release(v7);
  }
  return (unsigned int)v5;
}
