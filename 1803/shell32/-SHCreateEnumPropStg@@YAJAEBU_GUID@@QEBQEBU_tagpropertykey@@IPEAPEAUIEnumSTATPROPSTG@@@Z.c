/*
 * XREFs of ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800C26F0
 * Callers:
 *     ?Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800C22A0 (-Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x18031D090 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?Release@CEnumPropStg@@UEAAKXZ @ 0x1800C27D0 (-Release@CEnumPropStg@@UEAAKXZ.c)
 *     ?Initialize@CEnumPropStg@@QEAAJAEBU_GUID@@QEBQEBU_tagpropertykey@@I@Z @ 0x1800C2890 (-Initialize@CEnumPropStg@@QEAAJAEBU_GUID@@QEBQEBU_tagpropertykey@@I@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHCreateEnumPropStg(
        const struct _GUID *a1,
        const struct _tagpropertykey *const *a2,
        unsigned int a3,
        struct IEnumSTATPROPSTG **ppv)
{
  char *v8; // rbx
  HRESULT v9; // edi

  *ppv = 0LL;
  v8 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CEnumPropStg::`vftable';
    *((_DWORD *)v8 + 7) = 0;
    *((_DWORD *)v8 + 8) = 0;
    *((_QWORD *)v8 + 5) = 0LL;
    *(GUID *)(v8 + 12) = GUID_NULL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = CEnumPropStg::Initialize((CEnumPropStg *)v8, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = QISearch(
             v8,
             &`CEnumPropStg::QueryInterface'::`2'::qit,
             &GUID_00000139_0000_0000_c000_000000000046,
             (void **)ppv);
    CEnumPropStg::Release((CEnumPropStg *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
