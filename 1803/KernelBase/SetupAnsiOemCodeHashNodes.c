/*
 * XREFs of SetupAnsiOemCodeHashNodes @ 0x18000947C
 * Callers:
 *     NlsProcessInitialize @ 0x180009604 (NlsProcessInitialize.c)
 * Callees:
 *     MakeCPHashNode @ 0x180009514 (MakeCPHashNode.c)
 *     DestroyCPHashNode @ 0x1800B51D0 (DestroyCPHashNode.c)
 */

__int64 SetupAnsiOemCodeHashNodes()
{
  struct _PEB *v0; // rdi
  unsigned __int16 *AnsiCodePageData; // rdx
  int v2; // ecx
  unsigned int CPHashNode; // ebx
  unsigned __int16 *OemCodePageData; // rdx
  int v5; // ecx

  v0 = NtCurrentPeb();
  AnsiCodePageData = (unsigned __int16 *)v0->AnsiCodePageData;
  v2 = AnsiCodePageData[1];
  gAnsiCodePage = v2;
  CPHashNode = MakeCPHashNode(v2, (_DWORD)AnsiCodePageData, (unsigned int)&gpACPHashN, 0, 0LL);
  if ( !CPHashNode )
  {
    OemCodePageData = (unsigned __int16 *)v0->OemCodePageData;
    v5 = OemCodePageData[1];
    gOemCodePage = v5;
    if ( v5 == gAnsiCodePage )
    {
      gpOEMCPHashN = gpACPHashN;
    }
    else
    {
      CPHashNode = MakeCPHashNode(v5, (_DWORD)OemCodePageData, (unsigned int)&gpOEMCPHashN, 0, 0LL);
      if ( CPHashNode )
      {
        DestroyCPHashNode(gpACPHashN);
        gpACPHashN = 0LL;
        return CPHashNode;
      }
    }
    gMacCodePage = 0;
    gpMACCPHashN = 0LL;
  }
  return CPHashNode;
}
