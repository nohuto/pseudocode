/*
 * XREFs of ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180364984
 * Callers:
 *     ?Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180361610 (-Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009D8CC (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x180363038 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803632A0 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x180365624 (-_ObjectCount@CMergedFolder@@AEBAHXZ.c)
 */

__int64 __fastcall CMergedFolder::_GetPidl(CMergedFolder *this, int *a2, __int16 a3, struct _ITEMID_CHILD **a4)
{
  int v9; // r15d
  int v10; // r12d
  int v11; // r13d
  int v12; // ebp
  int v13; // edi
  struct _DPA *v14; // rcx
  const struct _ITEMIDLIST_RELATIVE **Ptr; // rax
  bool v16; // zf

  *a4 = 0LL;
  if ( !*((_QWORD *)this + 17) )
  {
    CMergedFolder::_AcquireObjects((LPARAM)this);
    if ( !*((_QWORD *)this + 17) )
      return 2147942414LL;
  }
  v9 = a3 & 0x20;
  v10 = a3 & 0x40;
  v11 = a3 & 0x80;
  v12 = a3 & 0x800;
  v13 = 1;
  while ( *a2 < (int)CMergedFolder::_ObjectCount(this) )
  {
    v14 = (struct _DPA *)*((_QWORD *)this + 17);
    if ( v14 )
      Ptr = (const struct _ITEMIDLIST_RELATIVE **)g_pfn_DPA_GetPtr(v14, *a2);
    else
      Ptr = 0LL;
    if ( Ptr )
    {
      if ( v12
        || ((*(_DWORD *)Ptr & 0x80000) == 0 || v11)
        && ((*(_DWORD *)Ptr & 0x20000000) == 0 ? (v16 = v10 == 0) : (v16 = v9 == 0), !v16) )
      {
        v13 = SHILCloneFirst(Ptr[2], a4);
        if ( v13 >= 0 )
          CMergedFolder::_AddAllOtherNameSpacesIfNeeded(this, a4);
        return (unsigned int)v13;
      }
      ++*a2;
    }
  }
  return (unsigned int)v13;
}
