/*
 * XREFs of ??$MakeAndInitialize@VCBadgeXMLParser@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18021A73C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBadgeXMLParser@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18021A890 (-CreateInstance@-$SimpleClassFactory@VCBadgeXMLParser@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CBadgeXMLParser@@QEAA@XZ @ 0x18021A7BC (--0CBadgeXMLParser@@QEAA@XZ.c)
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
