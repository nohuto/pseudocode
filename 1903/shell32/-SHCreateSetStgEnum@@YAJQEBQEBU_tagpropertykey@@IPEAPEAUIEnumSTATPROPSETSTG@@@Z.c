/*
 * XREFs of ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1800ED6D0
 * Callers:
 *     ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1800ED340 (-Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x180385760 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?Release@CEnumSetStg@@UEAAKXZ @ 0x1800ED7A0 (-Release@CEnumSetStg@@UEAAKXZ.c)
 *     ?Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z @ 0x1800ED800 (-Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHCreateSetStgEnum(
        const struct _tagpropertykey *const *a1,
        unsigned int a2,
        struct IEnumSTATPROPSETSTG **ppv)
{
  CEnumSetStg *v6; // rax
  unsigned int v7; // r9d
  CEnumSetStg *v8; // rbx
  HRESULT v9; // edi

  *ppv = 0LL;
  v6 = (CEnumSetStg *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = 0;
    *((_DWORD *)v6 + 4) = 0;
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &CEnumSetStg::`vftable';
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = CEnumSetStg::Initialize(v8, a1, a2, v7);
    if ( v9 >= 0 )
      v9 = QISearch(
             v8,
             &`CEnumSetStg::QueryInterface'::`2'::qit,
             &GUID_0000013b_0000_0000_c000_000000000046,
             (void **)ppv);
    CEnumSetStg::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
