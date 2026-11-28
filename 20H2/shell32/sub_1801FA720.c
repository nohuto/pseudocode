/*
 * XREFs of sub_1801FA720 @ 0x1801FA720
 * Callers:
 *     sub_1801E8910 @ 0x1801E8910 (sub_1801E8910.c)
 *     sub_1801F0D10 @ 0x1801F0D10 (sub_1801F0D10.c)
 *     sub_1801F9708 @ 0x1801F9708 (sub_1801F9708.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FA720(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 1216);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 264LL))(v3);
  *a3 = 0LL;
  return 2147500037LL;
}
