/*
 * XREFs of ?_GetRequiredExplictAclSize@CAceList@@AEAAKPEAXAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@@Z @ 0x180231450
 * Callers:
 *     ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z @ 0x18022F018 (-GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 */

__int64 __fastcall CAceList::_GetRequiredExplictAclSize(__int64 a1, __int64 a2, struct _DPA **a3)
{
  unsigned int v4; // edi
  INT_PTR i; // rbx
  struct _DPA *v6; // rcx
  unsigned __int16 *Ptr; // rax

  v4 = 8;
  for ( i = 0LL; ; ++i )
  {
    v6 = *a3;
    if ( !*a3 || i >= *(int *)v6 )
      break;
    Ptr = (unsigned __int16 *)g_pfn_DPA_GetPtr(v6, i);
    if ( Ptr )
      v4 += Ptr[1];
  }
  return v4;
}
