/*
 * XREFs of ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180008EF0
 * Callers:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180008E70 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x180008FF0 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPropertyValue_CreateInstance(
        PROPVARIANT *pvarSrc,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  PROPERTYKEY *v8; // rax
  PROPERTYKEY *v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = (PROPERTYKEY *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8->fmtid.Data4 = 1;
    *(_QWORD *)&v8->fmtid.Data1 = &CPropertyValue::`vftable';
    *(_QWORD *)&v8->pid = 0LL;
    *(_QWORD *)&v8[1].fmtid.Data2 = 0LL;
    *(_QWORD *)&v8[1].fmtid.Data4[4] = 0LL;
    v8[2] = PKEY_Null;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = PropVariantCopy((PROPVARIANT *)&v9->pid, pvarSrc);
    if ( v10 >= 0 )
    {
      v9[2].fmtid = a2->fmtid;
      v9[2].pid = a2->pid;
      v10 = QISearch(v9, &`CPropertyValue::QueryInterface'::`2'::qit, a3, a4);
    }
    CPropertyValue::Release((CPropertyValue *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
