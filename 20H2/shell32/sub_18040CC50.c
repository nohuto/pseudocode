/*
 * XREFs of sub_18040CC50 @ 0x18040CC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040CC70 @ 0x18040CC70 (sub_18040CC70.c)
 */

__int64 __fastcall sub_18040CC50(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 32) )
    return sub_18040CC70(*(_QWORD *)(a1 + 8));
  return result;
}
