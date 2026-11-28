/*
 * XREFs of ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x1802C400C
 * Callers:
 *     ?GetInputParams@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C1A00 (-GetInputParams@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParamCount@CLayoutFolder@@UEAAJPEAK@Z @ 0x1802C1C10 (-GetParamCount@CLayoutFolder@@UEAAJPEAK@Z.c)
 *     ?GetParamNameAt@CLayoutFolder@@UEAAJKPEAPEAG@Z @ 0x1802C1C60 (-GetParamNameAt@CLayoutFolder@@UEAAJKPEAPEAG@Z.c)
 *     ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x1802C1D10 (-GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ILFindLastID @ 0x180040690 (ILFindLastID.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C1F9C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 */

__int64 __fastcall CLayoutFolder::_GetNamedPropertyStore(LPCITEMIDLIST *this)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rdi
  LPITEMIDLIST ID; // rax
  __int64 v4; // rdx

  v1 = 0;
  v2 = this + 358;
  if ( !this[358] )
  {
    ID = ILFindLastID(this[13]);
    if ( ID )
      return (unsigned int)CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList((__int64)ID, v4, v2);
    else
      return (unsigned int)-2147467259;
  }
  return v1;
}
