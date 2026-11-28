/*
 * XREFs of ?s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z @ 0x18048B860
 * Callers:
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x18048B36C (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumID.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDelegateEnum@@QEAA@PEAUIShellFolder@@PEAUIEnumIDList@@0@Z @ 0x180487190 (--0CDelegateEnum@@QEAA@PEAUIShellFolder@@PEAUIEnumIDList@@0@Z.c)
 *     ?Release@CDelegateEnum@@UEAAKXZ @ 0x18048A670 (-Release@CDelegateEnum@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelegateEnum::s_CreateInstance(
        struct IShellFolder *a1,
        struct IEnumIDList *a2,
        struct IShellFolder *a3,
        const struct _GUID *a4,
        void **ppv)
{
  unsigned int v8; // edi
  CDelegateEnum *v9; // rax
  CDelegateEnum *v10; // rbx

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (CDelegateEnum *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v10 = CDelegateEnum::CDelegateEnum(v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = QISearch(v10, &`CDelegateEnum::QueryInterface'::`2'::qit, &GUID_000214f2_0000_0000_c000_000000000046, ppv);
    CDelegateEnum::Release(v10);
  }
  return v8;
}
