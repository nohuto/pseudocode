/*
 * XREFs of sub_180389530 @ 0x180389530
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038A8AC @ 0x18038A8AC (sub_18038A8AC.c)
 *     sub_18038A998 @ 0x18038A998 (sub_18038A998.c)
 */

__int64 __fastcall sub_180389530(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( *(_BYTE *)(a1 + 56) )
    result = sub_18038A8AC(a1 - 16, a3);
  else
    result = sub_18038A998(a1 - 16, a3);
  if ( a4 && (int)result >= 0 )
  {
    if ( *a3 )
      *a4 = 1;
  }
  return result;
}
