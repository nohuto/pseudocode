/*
 * XREFs of sub_18034E970 @ 0x18034E970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052C20 @ 0x180052C20 (sub_180052C20.c)
 *     sub_18034F634 @ 0x18034F634 (sub_18034F634.c)
 */

__int64 __fastcall sub_18034E970(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  __int64 result; // rax

  result = sub_18034F634(a1 - 8);
  if ( (int)result >= 0 )
    return sub_180052C20(*(_QWORD *)(a1 + 32), a2, a3, a4, 0LL);
  return result;
}
