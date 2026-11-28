/*
 * XREFs of sub_180483040 @ 0x180483040
 * Callers:
 *     ?post_pgo_initialization@@YAHXZ_2 @ 0x1804831F0 (-post_pgo_initialization@@YAHXZ_2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180483040(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) == -2147467259 )
    *(_DWORD *)(a1 + 56) = -2147023673;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 296LL))(*(_QWORD *)(a1 + 72));
}
