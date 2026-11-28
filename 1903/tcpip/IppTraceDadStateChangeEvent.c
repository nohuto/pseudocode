/*
 * XREFs of IppTraceDadStateChangeEvent @ 0x1C00C5148
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0011C5C (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x1C0095858 (IppDadComplete.c)
 *     IppRestartDad @ 0x1C0098BFC (IppRestartDad.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     IppDadFailed @ 0x1C01868FC (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qbr0qqqqq @ 0x1C0187BF8 (McTemplateK0qbr0qqqqq.c)
 */

__int64 __fastcall IppTraceDadStateChangeEvent(__int64 a1, char a2, char a3, char a4)
{
  __int64 result; // rax
  __int16 v9; // di
  UCHAR v10; // al
  _DWORD *v11; // rdx
  __int64 v12; // r8
  _BYTE v13[128]; // [rsp+50h] [rbp-A8h] BYREF

  result = (__int64)memset(v13, 0, sizeof(v13));
  if ( (byte_1C020AC94 & 2) != 0 )
  {
    v9 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v9, (__int64)v13, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC94 & 2) != 0 )
    {
      v10 = SOCKADDR_SIZE(v9);
      return McTemplateK0qbr0qqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (_DWORD)v11,
               v12,
               v10,
               (__int64)v13,
               *(_DWORD *)(v12 + 8),
               *v11,
               a2,
               a3,
               a4);
    }
  }
  return result;
}
