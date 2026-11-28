/*
 * XREFs of ??1CRecoveryTable@@QAE@XZ @ 0x69AA581E
 * Callers:
 *     ??1CIconCache@@AAE@XZ @ 0x69AA57A0 (--1CIconCache@@AAE@XZ.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z @ 0x69AA5C76 (-Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z.c)
 */

void __thiscall CRecoveryTable::~CRecoveryTable(HDSA *this)
{
  struct _DSA *v2; // eax
  int v3; // esi
  RECOVERY_ENTRY *ItemPtr; // ebx

  v2 = *this;
  if ( *this )
    v3 = *(_DWORD *)v2;
  else
    v3 = 0;
  ItemPtr = (RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(v2, 0);
  if ( v3 > 0 )
  {
    do
    {
      RECOVERY_ENTRY::Destruct(ItemPtr, 0);
      ItemPtr = (RECOVERY_ENTRY *)((char *)ItemPtr + 12);
      --v3;
    }
    while ( v3 );
  }
  if ( *this )
  {
    DSA_Destroy(*this);
    *this = 0;
  }
}
