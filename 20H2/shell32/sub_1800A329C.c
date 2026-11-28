/*
 * XREFs of sub_1800A329C @ 0x1800A329C
 * Callers:
 *     sub_1800A3164 @ 0x1800A3164 (sub_1800A3164.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A329C(__int64 a1, char a2, char a3)
{
  int v6; // eax

  *(_QWORD *)(a1 + 64) = 1LL;
  *(_QWORD *)a1 = off_180599648;
  *(_QWORD *)(a1 + 8) = off_1805995F0;
  *(_QWORD *)(a1 + 16) = off_1805993F0;
  *(_QWORD *)(a1 + 24) = off_180599590;
  *(_QWORD *)(a1 + 32) = off_180599510;
  *(_QWORD *)(a1 + 40) = off_1805994E0;
  *(_QWORD *)(a1 + 48) = off_1805994C0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_DWORD *)(a1 + 168) = -1;
  *(_QWORD *)a1 = off_180599468;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 8) = off_180599410;
  *(_QWORD *)(a1 + 16) = off_1805993F0;
  *(_QWORD *)(a1 + 24) = off_180599390;
  *(_QWORD *)(a1 + 32) = off_180599310;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 40) = off_1805992E0;
  *(_QWORD *)(a1 + 48) = off_1805992C0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_BYTE *)(a1 + 108) = 0;
  *(_QWORD *)(a1 + 112) = -1LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_BYTE *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 128) = -1LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_BYTE *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 180) = a2;
  *(_BYTE *)(a1 + 181) = a3;
  if ( a3 )
    v6 = 23;
  else
    v6 = a2 != 0 ? 2 : 21;
  *(_DWORD *)(a1 + 184) = v6;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 2248) = 0LL;
  *(_BYTE *)(a1 + 2256) = 0;
  *(_QWORD *)(a1 + 2264) = 0LL;
  *(_QWORD *)(a1 + 2272) = 0LL;
  *(_QWORD *)(a1 + 2280) = 0LL;
  *(_QWORD *)(a1 + 2296) = 0LL;
  *(_QWORD *)(a1 + 2304) = 0LL;
  *(_QWORD *)(a1 + 2312) = 0LL;
  *(_BYTE *)(a1 + 2320) = 0;
  *(_QWORD *)(a1 + 2328) = 0LL;
  *(_QWORD *)(a1 + 2336) = 0LL;
  *(_QWORD *)(a1 + 2344) = 0LL;
  *(_QWORD *)(a1 + 2352) = 0LL;
  *(_QWORD *)(a1 + 2288) = -1LL;
  memset((void *)(a1 + 200), 0, 0x800uLL);
  return a1;
}
