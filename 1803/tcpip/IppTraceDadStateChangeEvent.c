/*
 * XREFs of IppTraceDadStateChangeEvent @ 0x1C015C4FC
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C007D4A0 (IppRestartDad.c)
 *     IppDadComplete @ 0x1C007D600 (IppDadComplete.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qbqqqqq @ 0x1C015CB58 (McTemplateK0qbqqqqq.c)
 */

__int64 __fastcall IppTraceDadStateChangeEvent(__int64 a1, char a2, char a3, char a4)
{
  __int64 result; // rax
  _DWORD *v8; // rbx
  __int16 v9; // di
  UCHAR v10; // al
  _DWORD *v11; // rdx
  int v12; // r8d
  _BYTE v13[128]; // [rsp+50h] [rbp-A8h] BYREF

  result = (unsigned int)dword_1C01E9F14;
  if ( (dword_1C01E9F14 & 2) != 0 )
  {
    v8 = *(_DWORD **)(a1 + 8);
    v9 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v8 + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v9, (__int64)v13, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v10 = SOCKADDR_SIZE(v9);
      return McTemplateK0qbqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (_DWORD)v11,
               v12,
               v10,
               (__int64)v13,
               v8[2],
               *v11,
               a2,
               a3,
               a4);
    }
  }
  return result;
}
