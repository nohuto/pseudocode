/*
 * XREFs of IPSecSetInterfaceProperty @ 0x1C02532C0
 * Callers:
 *     IPSecTaskOffloadAddSa @ 0x1C0253330 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C02534DC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPSecSetInterfaceProperty(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  _DWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h]
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+34h] [rbp-34h]
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  __int64 v14; // [rsp+58h] [rbp-10h]

  v10 = 0;
  LOBYTE(a3) = -(char)a3;
  v11 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v13 = a2;
  v7[0] = ((_BYTE)a3 != 0) + 7;
  v8 = a6;
  v7[1] = a4;
  v9 = a5;
  return (*(__int64 (__fastcall **)(__int64 *, _DWORD *, __int64))(*(_QWORD *)(a1 + 8) + 192LL))(&v11, v7, a3);
}
