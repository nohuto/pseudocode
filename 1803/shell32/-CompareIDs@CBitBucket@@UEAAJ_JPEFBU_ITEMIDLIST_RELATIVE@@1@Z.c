/*
 * XREFs of ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18028CF00
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18028CF00 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180265C74 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18028CF00 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18028F720 (-_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802904F4 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x180290924 (-_MapColIndex@CBitBucket@@AEAAHPEAI@Z.c)
 *     MapPropKeyToColumn @ 0x18047D64C (MapPropKeyToColumn.c)
 */

__int64 __fastcall CBitBucket::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  struct _ITEMIDLIST_RELATIVE *v9; // r8
  const struct _ITEMIDLIST_RELATIVE *v10; // r9
  __int64 v11; // r10
  __int64 result; // rax
  unsigned int *v14; // rcx
  unsigned int v15; // eax
  CBitBucket *v16; // rcx
  CBitBucket *v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned int *v19; // [rsp+20h] [rbp-28h]
  unsigned __int64 DeletedSize; // [rsp+58h] [rbp+10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v22; // [rsp+60h] [rbp+18h]

  v22 = a3;
  LODWORD(DeletedSize) = (unsigned __int16)a2;
  v4 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v7 = 0;
  if ( !(unsigned int)CBitBucket::_MapColIndex((CBitBucket *)this, (unsigned int *)&DeletedSize) )
  {
    v14 = (unsigned int *)(v8 - 8);
    v19 = v14 + 24;
    v15 = v14[24];
    if ( v15 == -1 )
    {
      *v19 = MapPropKeyToColumn(this);
      CBitBucket::_MapColIndex(v16, v19);
      v9 = v22;
      v14 = (unsigned int *)(this - 8);
      v15 = *(_DWORD *)(this - 8 + 96);
      v11 = a2;
    }
    if ( v15 == (_DWORD)DeletedSize )
    {
      DeletedSize = CBitBucket::_GetDeletedSize((CBitBucket *)v14, v9);
      v18 = CBitBucket::_GetDeletedSize(v17, a4);
      if ( DeletedSize < v18 )
        return 0xFFFF;
      if ( DeletedSize > v18 )
        return 1;
      if ( (v4 & 0x80000000) == 0 )
        return v7;
      return (unsigned int)CBitBucket::CompareIDs((CBitBucket *)this, v4, v22, a4);
    }
    else
    {
      return (unsigned int)CBitBucket::_Compare((CBitBucket *)v14, v11, v9, a4);
    }
  }
  if ( !(_DWORD)DeletedSize )
    goto LABEL_6;
  result = CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(v8 != 8)), v4 | (unsigned int)DeletedSize, v9, v10);
  if ( !(_DWORD)result && (v4 & 0x80000000) != 0 )
  {
    v9 = v22;
LABEL_6:
    v7 = CBitBucket::_Compare((CBitBucket *)(this - 8), v4, v9, a4);
    if ( !v7 || (v4 & 0x10000000) != 0 )
      return v7;
    return (unsigned int)CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 8)), 0LL, v22, a4);
  }
  return result;
}
