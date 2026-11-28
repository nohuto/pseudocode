/*
 * XREFs of ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180285C2C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180285E60 (-CreateInstance@-$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x180285CBC (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x180285EE8 (-RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncIAMEventHandler,IUnknown,>(_QWORD *a1)
{
  CSyncIAMEventHandler *v2; // rax
  int v3; // edi
  CSyncIAMEventHandler *v4; // rbx

  *a1 = 0LL;
  v2 = (CSyncIAMEventHandler *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSyncIAMEventHandler::CSyncIAMEventHandler(v2);
    v3 = CSyncIAMEventHandler::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CSyncIAMEventHandler *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CSyncIAMEventHandler *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
