/*
 * XREFs of ??1CAceList@@QEAA@XZ @ 0x18008502C
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800849FC (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x1802555D0 (--_GCAceList@@QEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 */

void __fastcall CAceList::~CAceList(struct _DPA **this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  v2 = *this;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_DeleteCB<CAce>, 0LL);
    *this = 0LL;
  }
  v3 = this[1];
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, DPA_DeleteCB<CAce>, 0LL);
    this[1] = 0LL;
  }
  v4 = this[2];
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, DPA_DeleteCB<CAce>, 0LL);
    this[2] = 0LL;
  }
  v5 = this[1];
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, CQueueItem::AppliesTo, 0LL);
    this[1] = 0LL;
    DPA_Destroy(0LL);
    this[1] = 0LL;
  }
  if ( *this )
  {
    g_pfn_DPA_DestroyCallback(*this, CQueueItem::AppliesTo, 0LL);
    *this = 0LL;
    DPA_Destroy(0LL);
    *this = 0LL;
  }
}
