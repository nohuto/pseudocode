/*
 * XREFs of IppIsInterfaceAoacDormant @ 0x1C0149FF0
 * Callers:
 *     IppTimeout @ 0x1C000D160 (IppTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // al
  char v5; // r8

  v4 = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3);
  v5 = 0;
  if ( v4 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 0x1000) != 0 )
    return (*(_BYTE *)(a1 + 404) & 4) != 0;
  return v5;
}
