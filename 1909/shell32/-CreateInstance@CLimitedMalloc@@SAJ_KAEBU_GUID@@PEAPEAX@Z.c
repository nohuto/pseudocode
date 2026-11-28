/*
 * XREFs of ?CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1804CC6C0
 * Callers:
 *     ?CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z @ 0x1804CC794 (-CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLimitedMalloc::CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  char *v3; // rdi
  HRESULT Malloc; // ebx
  char *v6; // rax
  char *v7; // rcx

  *a3 = 0LL;
  v3 = 0LL;
  Malloc = -2147024882;
  v6 = (char *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 12) = 0LL;
    *(_QWORD *)(v6 + 20) = 0LL;
    *((_DWORD *)v6 + 7) = 0;
    *((_DWORD *)v6 + 2) = 0;
    *(_QWORD *)v6 = &CLimitedMalloc::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v3 = v7;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
    Malloc = 0;
  }
  if ( Malloc >= 0 )
  {
    *((_QWORD *)v3 + 3) = 0x20000LL;
    Malloc = CoGetMalloc(1u, (LPMALLOC *)v3 + 2);
    if ( Malloc >= 0 )
      Malloc = (**(__int64 (__fastcall ***)(char *, GUID *, void **))v3)(
                 v3,
                 &GUID_00000002_0000_0000_c000_000000000046,
                 a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)Malloc;
}
