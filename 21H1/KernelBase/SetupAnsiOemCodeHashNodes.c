/*
 * XREFs of SetupAnsiOemCodeHashNodes @ 0x180011C98
 * Callers:
 *     NlsProcessInitialize @ 0x180011ABC (NlsProcessInitialize.c)
 * Callees:
 *     MakeCPHashNode @ 0x180011D54 (MakeCPHashNode.c)
 *     DestroyCPHashNode @ 0x1800D1F6C (DestroyCPHashNode.c)
 */

__int64 SetupAnsiOemCodeHashNodes()
{
  struct _PEB *v0; // rsi
  int v1; // ebx
  int v2; // ecx
  unsigned __int16 *AnsiCodePageData; // rdx
  unsigned int CPHashNode; // edi
  unsigned __int16 *OemCodePageData; // rdx

  v0 = NtCurrentPeb();
  v1 = 65001;
  v2 = 65001;
  AnsiCodePageData = (unsigned __int16 *)v0->AnsiCodePageData;
  if ( AnsiCodePageData )
    v2 = AnsiCodePageData[1];
  gAnsiCodePage = v2;
  CPHashNode = MakeCPHashNode(v2, (_DWORD)AnsiCodePageData, (unsigned int)&gpACPHashN, 0, 0LL);
  if ( !CPHashNode )
  {
    OemCodePageData = (unsigned __int16 *)v0->OemCodePageData;
    if ( OemCodePageData )
      v1 = OemCodePageData[1];
    gOemCodePage = v1;
    if ( v1 == gAnsiCodePage )
    {
      gpOEMCPHashN = gpACPHashN;
    }
    else
    {
      CPHashNode = MakeCPHashNode(v1, (_DWORD)OemCodePageData, (unsigned int)&gpOEMCPHashN, 0, 0LL);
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
