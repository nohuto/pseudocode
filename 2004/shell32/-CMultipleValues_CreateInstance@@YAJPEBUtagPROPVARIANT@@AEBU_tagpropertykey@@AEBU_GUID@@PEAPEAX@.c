/*
 * XREFs of ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180025E30
 * Callers:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18000DEF8 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180010FD4 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x1801C0928 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x180207718 (-_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@Uta.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180214670 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?OnGetItemCategory@CMultiValueCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180240BC0 (-OnGetItemCategory@CMultiValueCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUt.c)
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x180291D4C (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18032D7B0 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18032D898 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18032E790 (-GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x18032FEBC (-_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@.c)
 * Callees:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18001F000 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180022940 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultipleValues_CreateInstance(
        const struct tagPROPVARIANT *a1,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v8; // rax
  unsigned int v9; // edx
  char *v10; // rbx
  HRESULT inited; // edi

  *a4 = 0LL;
  v8 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CMultipleValues::`vftable';
    *(PROPERTYKEY *)(v8 + 12) = PKEY_Null;
    *((_QWORD *)v8 + 7) = 0LL;
    v8[64] = 0;
    *((_WORD *)v8 + 16) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    if ( a1 )
      inited = CMultipleValues::InitValue((CMultipleValues *)v10, a1);
    else
      inited = 0;
    if ( inited >= 0 )
    {
      *(GUID *)(v10 + 12) = a2->fmtid;
      *((_DWORD *)v10 + 7) = a2->pid;
      inited = QISearch(v10, &`CMultipleValues::QueryInterface'::`2'::qit, a3, a4);
    }
    CMultipleValues::Release((CMultipleValues *)v10, v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
