/*
 * XREFs of IppCreateNeighbor @ 0x1C008BE1C
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C008B8A4 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

_SLIST_HEADER *__fastcall IppCreateNeighbor(ULONGLONG a1)
{
  _SLIST_HEADER *v2; // rax
  __int64 v3; // r8
  _SLIST_HEADER *v4; // rbx

  v2 = (_SLIST_HEADER *)FsbAllocateAtDpcLevel(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 56LL));
  v4 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0xD0uLL);
    LODWORD(v4->Alignment) = 1701736521;
    v4->Region = a1;
    v4[4].Region = 0LL;
    v4[5].Alignment = 0LL;
    v4[5].Region = 0LL;
    RtlInitializeTimerWheelEntry(0LL, (char *)&v4[4].HeaderX64 + 8, 0LL, 0LL);
    InitializeSListHead(v4 + 7);
    InitializeSListHead(v4 + 8);
    v4[12].Alignment = (ULONGLONG)&v4[11].Region;
    v4[11].Region = (ULONGLONG)&v4[11].Region;
    LODWORD(v4[4].Alignment) = 7;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"neighbor (IPNG)");
  }
  return v4;
}
