/*
 * XREFs of sub_180007F14 @ 0x180007F14
 * Callers:
 *     sub_180007EB0 @ 0x180007EB0 (sub_180007EB0.c)
 *     sub_1802EB6DC @ 0x1802EB6DC (sub_1802EB6DC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180007F14(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 || *(_WORD *)a1 == 66 )
    return (***(__int64 (__fastcall ****)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 8));
  return result;
}
