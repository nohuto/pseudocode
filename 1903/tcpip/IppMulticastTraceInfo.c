/*
 * XREFs of IppMulticastTraceInfo @ 0x1C009A5DC
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C0099704 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C0099928 (IppModifyMulticastGroupUnderLock.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C0099B0C (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0099B7C (IppAddSourcesToMulticastGroup.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C01920E0 (IppSetMulticastDiscoveryVersion.c)
 * Callees:
 *     McTemplateK0qqqqbr3q @ 0x1C0192208 (McTemplateK0qqqqbr3q.c)
 */

void __fastcall IppMulticastTraceInfo(int a1, _DWORD *a2, int *a3, char a4)
{
  int v5; // eax
  int v6; // r9d

  if ( a2 && *(char **)(*(_QWORD *)a2 + 40LL) == Ipv4Global )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 0x10) != 0 )
    {
      if ( a3 )
        v5 = *a3;
      else
        LOBYTE(v5) = 0;
      McTemplateK0qqqqbr3q(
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
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 0x10) != 0 )
  {
    if ( a2 )
      v6 = a2[2];
    else
      LOBYTE(v6) = 0;
    McTemplateK0qqqqbr3q(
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
