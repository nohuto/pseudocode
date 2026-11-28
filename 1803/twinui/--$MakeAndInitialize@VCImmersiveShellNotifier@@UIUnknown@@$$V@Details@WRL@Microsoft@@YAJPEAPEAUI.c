/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveShellNotifier@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801E412C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveShellNotifier@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E43D0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveShellNotifier@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CImmersiveShellNotifier@@QEAA@XZ @ 0x1801E41A0 (--0CImmersiveShellNotifier@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveShellNotifier,IUnknown,>(_QWORD *a1)
{
  CImmersiveShellNotifier *v2; // rax
  unsigned int v3; // edi
  CImmersiveShellNotifier *v4; // rbx

  *a1 = 0LL;
  v2 = (CImmersiveShellNotifier *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CImmersiveShellNotifier::CImmersiveShellNotifier(v2);
    v3 = (**(__int64 (__fastcall ***)(CImmersiveShellNotifier *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CImmersiveShellNotifier *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
