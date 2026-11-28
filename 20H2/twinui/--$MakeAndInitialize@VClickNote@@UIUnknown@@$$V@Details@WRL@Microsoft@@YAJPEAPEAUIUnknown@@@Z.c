/*
 * XREFs of ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180024650
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VClickNote@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180024850 (-CreateInstance@-$SimpleClassFactory@VClickNote@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUI.c)
 * Callees:
 *     ?RuntimeClassInitialize@ClickNote@@QEAAJXZ @ 0x1800223E8 (-RuntimeClassInitialize@ClickNote@@QEAAJXZ.c)
 *     ??0ClickNote@@QEAA@XZ @ 0x1800246FC (--0ClickNote@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ClickNote,IUnknown,>(_QWORD *a1)
{
  ClickNote *v2; // rax
  ClickNote *v3; // rbx
  __int64 v4; // rdx
  int v5; // edi

  *a1 = 0LL;
  v2 = (ClickNote *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = ClickNote::ClickNote(v2);
    v5 = ClickNote::RuntimeClassInitialize(v3, v4);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(ClickNote *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(ClickNote *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
