/*
 * XREFs of sub_180531258 @ 0x180531258
 * Callers:
 *     sub_1805313A0 @ 0x1805313A0 (sub_1805313A0.c)
 *     sub_180538560 @ 0x180538560 (sub_180538560.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053D400 @ 0x18053D400 (sub_18053D400.c)
 */

__int64 __fastcall sub_180531258(__int64 a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805D00B0;
  *(_QWORD *)(a1 + 16) = off_1805D0050;
  *(_QWORD *)(a1 + 24) = off_1805D0130;
  *(_QWORD *)(a1 + 32) = off_1805D00F0;
  *(_QWORD *)(a1 + 40) = off_1805CFFE0;
  *(_QWORD *)(a1 + 48) = off_1805CFFC0;
  *(_QWORD *)(a1 + 56) = off_1805D0030;
  *(_QWORD *)(a1 + 96) = off_1805D0008;
  *(_QWORD *)(a1 + 104) = off_1805CFD78;
  *(_QWORD *)(a1 + 112) = off_1805CFD58;
  *(_QWORD *)(a1 + 120) = off_1805CFF60;
  *(_QWORD *)(a1 + 128) = off_1805CFF38;
  *(_QWORD *)(a1 + 264) = off_1805D0390;
  *(_QWORD *)(a1 + 272) = off_1805D0360;
  *(_QWORD *)(a1 + 280) = off_1805D03E0;
  *(_QWORD *)(a1 + 288) = &off_1805D03C0;
  *(_QWORD *)(a1 + 480) = off_1805D0308;
  *(_QWORD *)(a1 + 488) = off_1805D02D0;
  v2 = (__int64 *)(a1 + 544);
  v3 = *(_QWORD *)(a1 + 544);
  if ( v3 && (*(_DWORD *)(a1 + 512) & 0x400) != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  sub_1800444F8(v2);
  sub_18053D400(a1 + 104);
  return sub_18054289C(a1);
}
