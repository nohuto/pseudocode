/*
 * XREFs of sub_1C0027D40 @ 0x1C0027D40
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0005950 @ 0x1C0005950 (sub_1C0005950.c)
 */

__int64 __fastcall sub_1C0027D40(__int64 a1, _IRP *a2)
{
  unsigned int v2; // ebx

  if ( *(_BYTE *)(a1 + 4) )
  {
    return (unsigned int)sub_1C0005950(a1 + 8, *(_DEVICE_OBJECT **)(a1 + 48), (__int64)a2);
  }
  else
  {
    v2 = -1073741637;
    sub_1C0003E80(*(_QWORD *)(a1 + 240), -1073741637, a2);
  }
  return v2;
}
