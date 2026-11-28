/*
 * XREFs of ??$MakeAndInitialize@VCBadgeXMLParser@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180289898
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBadgeXMLParser@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180289A10 (-CreateInstance@-$SimpleClassFactory@VCBadgeXMLParser@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CBadgeXMLParser@@QEAA@XZ @ 0x18028991C (--0CBadgeXMLParser@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBadgeXMLParser,IUnknown,>(_QWORD *a1)
{
  void *v2; // rdx
  unsigned int v3; // ebx
  CBadgeXMLParser *v4; // rdi

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    memset(v2, 0, 0x30uLL);
    v4 = CBadgeXMLParser::CBadgeXMLParser((CBadgeXMLParser *)v2);
    v3 = (**(__int64 (__fastcall ***)(CBadgeXMLParser *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CBadgeXMLParser *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
