/*
 * XREFs of IppCreateNeighbor @ 0x1C00A38B0
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C00A31F0 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

_QWORD *__fastcall IppCreateNeighbor(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  v2 = (_QWORD *)FsbAllocateAtDpcLevel(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 56LL));
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x88uLL);
    *(_DWORD *)v3 = 1701736521;
    v3[1] = a1;
    v3[9] = 0LL;
    v3[10] = 0LL;
    v3[11] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v3 + 9, 0LL, 0LL);
    v3[16] = v3 + 15;
    v3[15] = v3 + 15;
    *((_DWORD *)v3 + 16) = 7;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return v3;
}
