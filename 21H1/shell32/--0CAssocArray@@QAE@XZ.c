/*
 * XREFs of ??0CAssocArray@@QAE@XZ @ 0x69C1B488
 * Callers:
 *     _CQueryAssociations_CreateInstance@12 @ 0x69C1C061 (_CQueryAssociations_CreateInstance@12.c)
 * Callees:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x69989003 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 */

CAssocArray *__thiscall CAssocArray::CAssocArray(CAssocArray *this)
{
  *(_DWORD *)this = &CAssocArray::`vftable'{for `IAssociationArray'};
  *((_DWORD *)this + 1) = &CAssocArray::`vftable'{for `IQueryAssociations'};
  *((_DWORD *)this + 2) = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 20) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  DynamicProgIdHelpers::GetDynamicProgIdManager((int *)this + 9);
  return this;
}
