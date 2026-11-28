/*
 * XREFs of InetInheritSessionInformationAf @ 0x1C007FAF8
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C000EAC0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     InetInitializeSs @ 0x1C007FA94 (InetInitializeSs.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0104BBC (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInheritSessionInformationAf(__int64 a1, __int64 a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]

  v4 = *(_QWORD *)(a1 + 40);
  v10 = 0LL;
  v9[0] = v4;
  v6 = *(_QWORD *)(a1 + 48);
  v9[1] = a2;
  result = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 272))(v9);
  if ( (int)result < 0 )
  {
    *a3 = 0LL;
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    *a3 = v10;
    if ( a4 )
      *a4 = BYTE8(v10);
  }
  return result;
}
