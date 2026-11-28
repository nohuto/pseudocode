/*
 * XREFs of UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData @ 0x1C0150A44
 * Callers:
 *     UdpSegmentMessage @ 0x1C0030250 (UdpSegmentMessage.c)
 * Callees:
 *     <none>
 */

__int64 UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // r10
  _BYTE *v3; // rax

  v0 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_1C020B1B0, 80LL, 8LL);
  v1 = v0;
  if ( v0 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(v0 + 8) + 32LL);
    if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
      v3 = *(_BYTE **)(v2 + 24);
    else
      v3 = MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000010u);
    v3[80] = 0;
  }
  return v1;
}
