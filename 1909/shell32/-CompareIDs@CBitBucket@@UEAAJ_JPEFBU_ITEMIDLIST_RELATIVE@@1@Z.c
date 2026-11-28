/*
 * XREFs of ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802ED420
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802ED420 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802C3638 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802ED420 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802EFA24 (-_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802F0928 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x1802F0D48 (-_MapColIndex@CBitBucket@@AEAAHPEAI@Z.c)
 *     MapPropKeyToColumn @ 0x1804F2FF4 (MapPropKeyToColumn.c)
 */

__int64 __fastcall CBitBucket::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int64 v5; // rdi
  unsigned int v9; // ebx
  unsigned int *v10; // rcx
  const struct _ITEMIDLIST_RELATIVE *v11; // r8
  const struct _ITEMIDLIST_RELATIVE *v12; // r9
  __int64 result; // rax
  unsigned int *v15; // r12
  unsigned int v16; // eax
  CBitBucket *v17; // rcx
  unsigned __int64 DeletedSize; // r15
  CBitBucket *v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int v21; // [rsp+58h] [rbp+10h] BYREF

  v21 = (unsigned __int16)a2;
  v5 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v9 = 0;
  if ( !(unsigned int)CBitBucket::_MapColIndex((CBitBucket *)this, &v21) )
  {
    v15 = v10 + 22;
    v16 = v10[22];
    if ( v16 == -1 )
    {
      *v15 = MapPropKeyToColumn();
      CBitBucket::_MapColIndex(v17, v15);
      v16 = *(_DWORD *)(this + 88);
    }
    if ( v16 == v21 )
    {
      DeletedSize = CBitBucket::_GetDeletedSize((CBitBucket *)v10, a3);
      v20 = CBitBucket::_GetDeletedSize(v19, a4);
      if ( DeletedSize < v20 )
        return 0xFFFF;
      if ( DeletedSize > v20 )
        return 1;
      if ( (v5 & 0x80000000) == 0 )
        return v9;
      return (unsigned int)CBitBucket::CompareIDs((CBitBucket *)this, v5, a3, a4);
    }
    else
    {
      return (unsigned int)CBitBucket::_Compare((CBitBucket *)(this - 8), a2, a3, a4);
    }
  }
  if ( !v21
    || (result = CompareIDsImpl(
                   (struct IShellFolder2 *)(this & -(__int64)(v10 != (unsigned int *)8)),
                   v5 | v21,
                   v11,
                   v12),
        !(_DWORD)result)
    && (v5 & 0x80000000) != 0 )
  {
    v9 = CBitBucket::_Compare((CBitBucket *)(this - 8), v5, a3, a4);
    if ( !v9 || (v5 & 0x10000000) != 0 )
      return v9;
    return (unsigned int)CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 8)), 0LL, a3, a4);
  }
  return result;
}
