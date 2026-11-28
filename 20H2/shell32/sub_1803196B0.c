/*
 * XREFs of sub_1803196B0 @ 0x1803196B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803196B0(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(a1 + 32) )
    return (***(__int64 (__fastcall ****)(_QWORD))(result + 8))(*(_QWORD *)(result + 8));
  *(_QWORD *)result = 0LL;
  return result;
}
