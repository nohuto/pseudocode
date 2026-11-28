/*
 * XREFs of INamedPropertyStore_SetBool @ 0x1804EDE58
 * Callers:
 *     ?_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1298 (-_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804CC1A4 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall INamedPropertyStore_SetBool(__int64 a1, __int64 a2)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = 11LL;
  v3[1] = 0xFFFFLL;
  v3[2] = 0LL;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)a1 + 32LL))(a1, a2, v3);
}
