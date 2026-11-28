/*
 * XREFs of PciVirtualization_GetLocation @ 0x1C00620E0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetConfigSlotAndBus @ 0x1C001665C (PciGetConfigSlotAndBus.c)
 */

__int64 __fastcall PciVirtualization_GetLocation(__int64 a1, unsigned __int16 a2, _WORD *a3, _BYTE *a4, _BYTE *a5)
{
  _WORD *v5; // r10
  __int64 v9; // r11
  char v10; // al
  int v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(_WORD **)(a1 + 184);
  v12 = 0;
  if ( a2 >= v5[130] )
    return 3221225485LL;
  PciGetConfigSlotAndBus(a1, v5[126] + a2 * v5[127], (int *)&v12, &v11);
  v10 = v11;
  *a3 = *(_DWORD *)(v9 + 28) >> 8;
  *a4 = v10;
  *a5 = (8 * v12) | (v12 >> 5) & 7;
  return 0LL;
}
