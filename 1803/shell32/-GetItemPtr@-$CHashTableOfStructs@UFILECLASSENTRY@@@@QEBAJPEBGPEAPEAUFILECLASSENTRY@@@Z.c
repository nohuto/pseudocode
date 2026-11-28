/*
 * XREFs of ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18001C384
 * Callers:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18001C22C (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18001C2F4 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180072FC4 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(
        CByteHashTable *a1,
        const unsigned __int8 *a2,
        unsigned __int8 **a3)
{
  __int64 v3; // rax
  int *v5; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  return CByteHashTable::_GetValue(a1, a2, 2 * (int)v3 + 2, a3, v5, 0LL, 0);
}
