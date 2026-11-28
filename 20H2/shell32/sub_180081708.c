/*
 * XREFs of sub_180081708 @ 0x180081708
 * Callers:
 *     sub_180081638 @ 0x180081638 (sub_180081638.c)
 *     sub_1800824CC @ 0x1800824CC (sub_1800824CC.c)
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180092FD0 @ 0x180092FD0 (sub_180092FD0.c)
 *     sub_1801EB6B4 @ 0x1801EB6B4 (sub_1801EB6B4.c)
 *     sub_1801EB6D8 @ 0x1801EB6D8 (sub_1801EB6D8.c)
 *     sub_18032C374 @ 0x18032C374 (sub_18032C374.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 */

bool __fastcall sub_180081708(__int64 a1)
{
  _DWORD *v1; // rcx
  char v2; // r9

  v1 = *(_DWORD **)(a1 + 8);
  v2 = 0;
  if ( v1 && *v1 )
    return sub_1800483F8((__int64)v1, 0LL) != 0;
  return v2;
}
