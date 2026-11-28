/*
 * XREFs of ?push_back@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAX$$QEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@Z @ 0x18019ABE8
 * Callers:
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x1801996E4 (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180193CCC (-_Reserve@-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTouchpadRes.c)
 */

__int128 *__fastcall std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        __int64 *a1,
        __int128 *a2)
{
  __int128 *result; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  __int128 v8; // xmm0

  result = (__int128 *)a1[1];
  if ( a2 < result && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = (unsigned __int64)a2 - *a1;
    if ( result == (__int128 *)a1[2] )
    {
      std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reserve((__int64)a1);
      v6 = *a1;
      result = (__int128 *)a1[1];
    }
    v8 = *(_OWORD *)((v7 & 0xFFFFFFFFFFFFFFF0uLL) + v6);
  }
  else
  {
    if ( result == (__int128 *)a1[2] )
    {
      std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reserve((__int64)a1);
      result = (__int128 *)a1[1];
    }
    v8 = *a2;
  }
  *result = v8;
  a1[1] += 16LL;
  return result;
}
