/*
 * XREFs of CPercentCategorizer_CreateInstanceEx @ 0x180218F1C
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18021468C (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CFreeSpaceCategorizer_CreateInstance @ 0x180218D00 (CFreeSpaceCategorizer_CreateInstance.c)
 *     CPercentCategorizer_CreateInstance @ 0x180218EE0 (CPercentCategorizer_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CPercentCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@1HHH@Z @ 0x180212DD0 (--0CPercentCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@1HHH@Z.c)
 */

__int64 __fastcall CPercentCategorizer_CreateInstanceEx(
        struct _tagpropertykey *a1,
        struct _tagpropertykey *a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v11; // edi
  const struct _GUID *v12; // rdx
  CPercentCategorizer *v13; // rcx
  CPercentCategorizer *v14; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v13 = (CPercentCategorizer *)operator new((DirectUI *)0xB8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
    v14 = CPercentCategorizer::CPercentCategorizer(v13, v12, a1, a2, a3, a4, a5);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v11 = (**(__int64 (__fastcall ***)(CPercentCategorizer *, __int64, _QWORD *))v14)(v14, a6, a7);
    (*(void (__fastcall **)(CPercentCategorizer *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v11;
}
