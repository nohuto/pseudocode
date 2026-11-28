/*
 * XREFs of ?CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180458088
 * Callers:
 *     ?CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z @ 0x180458160 (-CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLimitedMalloc::CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  _DWORD *v3; // rsi
  HRESULT Malloc; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx

  *a3 = 0LL;
  v3 = 0LL;
  Malloc = -2147024882;
  v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x20uLL);
    v7[2] = 0;
    *(_QWORD *)v7 = &CLimitedMalloc::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v3 = v7;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 8LL))(v7);
    Malloc = 0;
  }
  if ( Malloc >= 0 )
  {
    *((_QWORD *)v3 + 3) = 0x20000LL;
    Malloc = CoGetMalloc(1u, (LPMALLOC *)v3 + 2);
    if ( Malloc >= 0 )
      Malloc = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, void **))v3)(
                 v3,
                 &GUID_00000002_0000_0000_c000_000000000046,
                 a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)Malloc;
}
