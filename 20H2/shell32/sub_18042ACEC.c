/*
 * XREFs of sub_18042ACEC @ 0x18042ACEC
 * Callers:
 *     sub_18042B1D0 @ 0x18042B1D0 (sub_18042B1D0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A4600 @ 0x1800A4600 (sub_1800A4600.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042B04C @ 0x18042B04C (sub_18042B04C.c)
 *     sub_1804A22E8 @ 0x1804A22E8 (sub_1804A22E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042ACEC(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)a1 = off_180599CB0;
  *(_QWORD *)(a1 + 16) = off_180599C68;
  *(_QWORD *)(a1 + 24) = off_180599C18;
  *(_QWORD *)(a1 + 32) = off_180599BC0;
  *(_QWORD *)(a1 + 40) = off_180599BA0;
  *(_QWORD *)(a1 + 48) = off_180599B78;
  *(_QWORD *)(a1 + 56) = off_180599B48;
  *(_QWORD *)(a1 + 64) = off_180599B20;
  *(_QWORD *)(a1 + 72) = off_180599988;
  *(_QWORD *)(a1 + 80) = off_180599958;
  *(_QWORD *)(a1 + 88) = off_1805998F8;
  *(_QWORD *)(a1 + 96) = off_1805998C8;
  *(_QWORD *)(a1 + 104) = off_180599898;
  *(_QWORD *)(a1 + 112) = off_180599878;
  *(_QWORD *)(a1 + 120) = off_180599848;
  *(_QWORD *)(a1 + 128) = off_180599828;
  *(_QWORD *)(a1 + 136) = off_1805997F0;
  sub_1800444F8((__int64 *)(a1 + 1016));
  v2 = *(volatile signed __int32 **)(a1 + 864);
  *(_QWORD *)(a1 + 864) = 0LL;
  if ( v2 )
    sub_1800A4600(v2);
  sub_1800444F8((__int64 *)(a1 + 808));
  sub_1800DE7B0((__int64 *)(a1 + 816));
  sub_1800444F8((__int64 *)(a1 + 824));
  sub_1800DE7B0((__int64 *)(a1 + 1040));
  CoTaskMemFree(*(LPVOID *)(a1 + 1048));
  v3 = *(_QWORD *)(a1 + 880);
  *(_QWORD *)(a1 + 880) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 848));
  sub_18042B04C(a1 + 216);
  sub_1804A22E8(a1 + 192);
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}
