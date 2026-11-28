/*
 * XREFs of IPSecOffloadSendSetupIndication @ 0x1C0246894
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0180528 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     IPSecSendOffload @ 0x1C025034C (IPSecSendOffload.c)
 */

__int64 __fastcall IPSecOffloadSendSetupIndication(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  unsigned int v9; // ebx
  char v11; // bp
  _DWORD *SecurityContext; // rax
  bool v15; // zf

  v9 = 0;
  v11 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( *(_QWORD *)(a1 + 160) )
  {
    *SecurityContext |= 0x1000u;
    v11 = 1;
  }
  if ( dword_1C0204CC4 )
  {
    v15 = a3 ? dword_1C0204CCC == 0 : dword_1C0204CC8 == 0;
    if ( !v15 && !(_BYTE)word_1C0204F09 && a4 && (*(_BYTE *)SecurityContext & 0xC) != 0xC )
      IPSecSendOffload(a1, a2, a4, a3);
  }
  if ( v11 && (!a9 || (*(_DWORD *)(a9 + 168) & 0x800) == 0) )
    return (unsigned int)-1073741823;
  return v9;
}
