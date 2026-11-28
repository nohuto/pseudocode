/*
 * XREFs of ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18032DB7C
 * Callers:
 *     ?CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18032DDF0 (-CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x180100E70 (-Release@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ.c)
 *     ??0CMVQueryEnumString@@QEAA@AEBU_tagpropertykey@@@Z @ 0x18032D270 (--0CMVQueryEnumString@@QEAA@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CMVQueryEnumString_Create(const struct _tagpropertykey *a1, IID *riid, void **ppv)
{
  unsigned int v6; // edi
  CMVQueryEnumString *v7; // rax
  CMVQueryEnumString *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CMVQueryEnumString *)operator new(0x40uLL);
  if ( v7 )
    v8 = CMVQueryEnumString::CMVQueryEnumString(v7, a1);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805AD870, riid, ppv);
    CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(v8);
  }
  return v6;
}
