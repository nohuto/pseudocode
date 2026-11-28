/*
 * XREFs of sub_18038C678 @ 0x18038C678
 * Callers:
 *     sub_1800D84F0 @ 0x1800D84F0 (sub_1800D84F0.c)
 *     sub_18038CDA8 @ 0x18038CDA8 (sub_18038CDA8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038C678(volatile signed __int32 *lpMem)
{
  __int64 v1; // rdx
  __int64 v2; // rdx

  v1 = *((_QWORD *)lpMem + 16);
  if ( v1 )
    *(_QWORD *)(v1 + 120) = *((_QWORD *)lpMem + 15);
  v2 = *((_QWORD *)lpMem + 15);
  if ( v2 )
    *(_QWORD *)(v2 + 128) = *((_QWORD *)lpMem + 16);
  *((_QWORD *)lpMem + 15) = 0LL;
  *((_QWORD *)lpMem + 16) = 0LL;
  return sub_1800C5630(lpMem);
}
