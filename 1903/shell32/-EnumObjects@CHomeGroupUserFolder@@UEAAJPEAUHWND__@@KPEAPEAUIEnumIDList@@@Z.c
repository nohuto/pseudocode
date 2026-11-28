/*
 * XREFs of ?EnumObjects@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804831C0
 * Callers:
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180483890 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEA.c)
 * Callees:
 *     ?s_CreateInstance@CHomeGroupUserShareEnumerator@@SAJPEAUHWND__@@KPEAVCHomeGroupUserFolder@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18048517C (-s_CreateInstance@CHomeGroupUserShareEnumerator@@SAJPEAUHWND__@@KPEAVCHomeGroupUserFolder@@PEBGA.c)
 */

__int64 __fastcall CHomeGroupUserFolder::EnumObjects(
        const unsigned __int16 **this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  const struct _GUID *v5; // [rsp+20h] [rbp-18h]

  return CHomeGroupUserShareEnumerator::s_CreateInstance(
           a2,
           a3,
           (struct CHomeGroupUserFolder *)(this - 3),
           this[10],
           v5,
           (void **)a4);
}
