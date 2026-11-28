/*
 * XREFs of IppFindNlClient @ 0x1C00BCD30
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00BCA54 (Icmpv4pHandleError.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     IppIsUdpEspPacket @ 0x1C00BCDBC (IppIsUdpEspPacket.c)
 */

char __fastcall IppFindNlClient(__int64 a1, int a2, __int64 a3, __int64 (__fastcall ***a4)())
{
  __int64 v4; // rsi
  __int64 (__fastcall **v5)(); // rbx
  char result; // al
  __int64 (__fastcall **v9)(); // r8

  v4 = a2;
  v5 = 0LL;
  if ( a2 == 17
    && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
    && (result = IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8))) != 0 )
  {
    v9 = IpUdpEspDemux;
  }
  else
  {
    result = (_BYTE)v4 << 6;
    v9 = (__int64 (__fastcall **)())((v4 << 6) + a1 + 488);
  }
  if ( *v9 || (result = RoReferenceEx((volatile signed __int32 *)v9 + 11)) != 0 )
    v5 = v9;
  *a4 = v5;
  return result;
}
