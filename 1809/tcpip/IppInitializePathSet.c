/*
 * XREFs of IppInitializePathSet @ 0x1C00BB25C
 * Callers:
 *     IppCreateCompartment @ 0x1C00BB030 (IppCreateCompartment.c)
 * Callees:
 *     RtlInitializeScalableMrswLock @ 0x1C00BB67C (RtlInitializeScalableMrswLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppInitializePathSet(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  _DWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1 + 100;
  v2 = a2;
  if ( IppDefaultMemoryLimitOfBuffers / 0xC0u && a2 > IppDefaultMemoryLimitOfBuffers / 0xC0u )
    v2 = IppDefaultMemoryLimitOfBuffers / 0xC0u;
  v4 = IppIsServerSKU != 0 ? 0x1F80 : 0;
  memset(a1, 0, 0x1C0uLL);
  a1[81] = 0;
  a1[84] = 0;
  a1[83] = v2;
  if ( !(unsigned __int8)RtlCreateHashTableEx(&v6, (unsigned int)(v4 + 128), 0LL, 0LL) )
    return 3221225626LL;
  RtlInitializeScalableMrswLock(a1);
  return 0LL;
}
