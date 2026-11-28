/*
 * XREFs of ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FB708
 * Callers:
 *     ?CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FB970 (-CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x1800F3850 (-Release@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ.c)
 *     ??0CMVQueryEnumString@@QEAA@AEBU_tagpropertykey@@@Z @ 0x1802FAEBC (--0CMVQueryEnumString@@QEAA@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CMVQueryEnumString_Create(const struct _tagpropertykey *a1, IID *riid, void **ppv)
{
  unsigned int v6; // edi
  CMVQueryEnumString *v7; // rax
  CMVQueryEnumString *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CMVQueryEnumString *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v7 )
    v8 = CMVQueryEnumString::CMVQueryEnumString(v7, a1);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_180582DE0, riid, ppv);
    CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(v8);
  }
  return v6;
}
