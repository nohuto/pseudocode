/*
 * XREFs of sub_180356D98 @ 0x180356D98
 * Callers:
 *     sub_180357980 @ 0x180357980 (sub_180357980.c)
 *     sub_1803DAF68 @ 0x1803DAF68 (sub_1803DAF68.c)
 *     sub_1803DB008 @ 0x1803DB008 (sub_1803DB008.c)
 *     sub_1803DB0A8 @ 0x1803DB0A8 (sub_1803DB0A8.c)
 *     sub_1803DB124 @ 0x1803DB124 (sub_1803DB124.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180356D98(_QWORD *a1, __int64 *a2)
{
  __int64 result; // rax

  sub_18001D3AC(a2);
  result = 0LL;
  *a2 = 0LL;
  if ( *a1 )
    return (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(*a1, &stru_1805F4598, a2);
  return result;
}
