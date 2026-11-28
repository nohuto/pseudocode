/*
 * XREFs of ??$MakeAndInitialize@VQuietHoursService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180086444
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VQuietHoursService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800863D0 (-CreateInstance@-$SimpleClassFactory@VQuietHoursService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ??0QuietHoursService@@QEAA@XZ @ 0x1800864BC (--0QuietHoursService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<QuietHoursService,IUnknown,>(_QWORD *a1)
{
  QuietHoursService *v2; // rax
  QuietHoursService *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (QuietHoursService *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = QuietHoursService::QuietHoursService(v2);
    v4 = (**(__int64 (__fastcall ***)(QuietHoursService *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(QuietHoursService *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
