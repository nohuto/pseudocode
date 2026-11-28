/*
 * XREFs of sub_18029C628 @ 0x18029C628
 * Callers:
 *     sub_18029C74C @ 0x18029C74C (sub_18029C74C.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029C628(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_QWORD *)(a1 + 16) = off_1805B6AC0;
  *(_QWORD *)(a1 + 24) = off_1805B6A80;
  *(_QWORD *)(a1 + 32) = off_1805B69F8;
  *(_QWORD *)(a1 + 40) = off_1805B69D0;
  sub_180045640((_QWORD *)(a1 + 144));
  v2 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805B6CD0;
  *(_QWORD *)(a1 + 8) = off_1805B6DB0;
  *(_QWORD *)(a1 + 16) = off_1805B6D70;
  *(_QWORD *)(a1 + 24) = off_1805B6B20;
  *(_QWORD *)(a1 + 32) = off_1805B6B00;
  *(_QWORD *)(a1 + 40) = off_1805B6BB0;
  *(_QWORD *)(a1 + 96) = off_1805B6B60;
  *(_QWORD *)(a1 + 104) = off_1805B6C18;
  *(_QWORD *)(a1 + 112) = off_1805B6BD8;
  *(_QWORD *)(a1 + 120) = off_1805B6C90;
  *(_QWORD *)(a1 + 128) = off_1805B6C58;
  *(_QWORD *)(a1 + 136) = off_1805B6A60;
  *(_QWORD *)(a1 + 144) = off_1805B6A18;
  *(_QWORD *)(a1 + 184) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
