/*
 * XREFs of ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180381D40
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387490 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387B54 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180384694 (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 */

void __fastcall CNetParsingCache::AddToCache(
        const unsigned __int16 *a1,
        struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        int a4)
{
  CNetParsingCache *v8; // rcx
  _DWORD *v9; // rax
  _DWORD *v10; // rbx

  AcquireSRWLockExclusive(&g_srwParsingCacheLock);
  if ( g_npc )
    goto LABEL_6;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x28uLL);
    *(_QWORD *)v10 = 0LL;
    v10[2] = 0;
    v10[3] = 0;
    *((_QWORD *)v10 + 2) = 0LL;
    v10[6] = 0;
    v10[7] = 0;
    v10[8] = 0;
    v10[9] = 0;
  }
  else
  {
    v10 = 0LL;
  }
  g_npc = (CByteHashTable *)v10;
  if ( v10 )
LABEL_6:
    CNetParsingCache::_AddToCache(v8, a1, a2, a3, a4);
  ReleaseSRWLockExclusive(&g_srwParsingCacheLock);
}
