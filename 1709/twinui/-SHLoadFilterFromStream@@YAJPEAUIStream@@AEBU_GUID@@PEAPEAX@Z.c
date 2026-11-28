/*
 * XREFs of ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B5B00
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x1801B4F50 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1801B59C0 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x180199704 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B6354 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 */

__int64 __fastcall SHLoadFilterFromStream(IStream *pstm, IUnknown *ppv, _tagpropertykey *a3)
{
  int Instance; // ebx
  IUnknown *punk; // [rsp+58h] [rbp+10h] BYREF

  punk = ppv;
  *(_QWORD *)&a3->fmtid.Data1 = 0LL;
  Instance = CFilterCondition::s_CreateInstance(
               0LL,
               0LL,
               a3,
               FCT_DEFAULT,
               0LL,
               &GUID_00000000_0000_0000_c000_000000000046,
               (void **)&punk);
  if ( Instance >= 0 )
  {
    Instance = IUnknown_LoadFromStream(pstm, punk);
    if ( Instance >= 0 )
      Instance = punk->QueryInterface(punk, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (void **)a3);
    punk->Release(punk);
  }
  return (unsigned int)Instance;
}
