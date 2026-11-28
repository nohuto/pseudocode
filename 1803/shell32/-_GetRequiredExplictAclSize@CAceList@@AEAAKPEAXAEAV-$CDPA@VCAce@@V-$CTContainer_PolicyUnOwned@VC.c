/*
 * XREFs of ?_GetRequiredExplictAclSize@CAceList@@AEAAKPEAXAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@@Z @ 0x1801E32F4
 * Callers:
 *     ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z @ 0x1801E1188 (-GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 */

__int64 __fastcall CAceList::_GetRequiredExplictAclSize(__int64 a1, __int64 a2, struct _DPA **a3)
{
  struct _DPA *v3; // rcx
  unsigned int v5; // edi
  INT_PTR i; // rbx
  unsigned __int16 *Ptr; // rax

  v3 = *a3;
  v5 = 8;
  for ( i = 0LL; v3 && i < *(int *)v3; ++i )
  {
    Ptr = (unsigned __int16 *)g_pfn_DPA_GetPtr(v3, i);
    if ( Ptr )
      v5 += Ptr[1];
    v3 = *a3;
  }
  return v5;
}
