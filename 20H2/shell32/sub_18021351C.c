/*
 * XREFs of sub_18021351C @ 0x18021351C
 * Callers:
 *     sub_18021313C @ 0x18021313C (sub_18021313C.c)
 *     sub_1802131F0 @ 0x1802131F0 (sub_1802131F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18021351C(_BYTE *a1, _QWORD *a2)
{
  __int64 result; // rax
  _BYTE *v3; // rcx

  result = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( *a1 == 92 && a1[1] == 92 )
  {
    v3 = a1 + 2;
    if ( *v3 != 63 )
    {
      result = 1LL;
      if ( a2 )
        *a2 = v3;
    }
  }
  return result;
}
