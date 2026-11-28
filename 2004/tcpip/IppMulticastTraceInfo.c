/*
 * XREFs of IppMulticastTraceInfo @ 0x1C00904DC
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C008F604 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C008F978 (IppModifyMulticastGroupUnderLock.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C0090534 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C00905A8 (IppAddSourcesToMulticastGroup.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C01746A4 (IppSetMulticastDiscoveryVersion.c)
 * Callees:
 *     McTemplateK0qqqqbr3q_EtwWriteTransfer @ 0x1C01747D4 (McTemplateK0qqqqbr3q_EtwWriteTransfer.c)
 */

void __fastcall IppMulticastTraceInfo(int a1, _DWORD *a2, int *a3, char a4)
{
  int v5; // eax
  int v6; // r9d

  if ( a2 && *(char **)(*(_QWORD *)a2 + 40LL) == Ipv4Global )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D4C & 0x10) != 0 )
    {
      if ( a3 )
        v5 = *a3;
      else
        LOBYTE(v5) = 0;
      McTemplateK0qqqqbr3q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)a2,
        (_DWORD)a3,
        a1,
        a2[2],
        v5,
        0,
        0LL,
        a4);
    }
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4C & 0x10) != 0 )
  {
    if ( a2 )
      v6 = a2[2];
    else
      LOBYTE(v6) = 0;
    McTemplateK0qqqqbr3q_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)a2,
      (_DWORD)a3,
      a1,
      v6,
      0,
      a3 != 0LL ? 0x10 : 0,
      (__int64)a3,
      a4);
  }
}
