/*
 * XREFs of sub_1801BE820 @ 0x1801BE820
 * Callers:
 *     sub_1800757C0 @ 0x1800757C0 (sub_1800757C0.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_1800D8F40 @ 0x1800D8F40 (sub_1800D8F40.c)
 *     SHELL32_847 @ 0x1801BFCB0 (SHELL32_847.c)
 *     sub_1801C98D8 @ 0x1801C98D8 (sub_1801C98D8.c)
 *     sub_1801F979C @ 0x1801F979C (sub_1801F979C.c)
 *     sub_1801FB33C @ 0x1801FB33C (sub_1801FB33C.c)
 *     sub_1802027A0 @ 0x1802027A0 (sub_1802027A0.c)
 *     SHELL32_831 @ 0x18021B8C0 (SHELL32_831.c)
 *     sub_180247190 @ 0x180247190 (sub_180247190.c)
 *     sub_18027EEA0 @ 0x18027EEA0 (sub_18027EEA0.c)
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_18031E18C @ 0x18031E18C (sub_18031E18C.c)
 *     sub_18033B1D0 @ 0x18033B1D0 (sub_18033B1D0.c)
 *     sub_18033CC18 @ 0x18033CC18 (sub_18033CC18.c)
 *     sub_18033CFB8 @ 0x18033CFB8 (sub_18033CFB8.c)
 *     sub_180391500 @ 0x180391500 (sub_180391500.c)
 *     sub_1803E2BB8 @ 0x1803E2BB8 (sub_1803E2BB8.c)
 *     sub_1803E9F10 @ 0x1803E9F10 (sub_1803E9F10.c)
 *     sub_18042A5E8 @ 0x18042A5E8 (sub_18042A5E8.c)
 *     sub_1804C8B9C @ 0x1804C8B9C (sub_1804C8B9C.c)
 *     sub_180503444 @ 0x180503444 (sub_180503444.c)
 *     sub_180503768 @ 0x180503768 (sub_180503768.c)
 *     sub_18050398C @ 0x18050398C (sub_18050398C.c)
 *     sub_180503B9C @ 0x180503B9C (sub_180503B9C.c)
 *     sub_180504024 @ 0x180504024 (sub_180504024.c)
 *     sub_180504564 @ 0x180504564 (sub_180504564.c)
 *     sub_180506B70 @ 0x180506B70 (sub_180506B70.c)
 *     sub_180507B40 @ 0x180507B40 (sub_180507B40.c)
 *     sub_180507E68 @ 0x180507E68 (sub_180507E68.c)
 *     sub_1805082B4 @ 0x1805082B4 (sub_1805082B4.c)
 *     sub_180509330 @ 0x180509330 (sub_180509330.c)
 *     sub_180521A58 @ 0x180521A58 (sub_180521A58.c)
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801BE820(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[8] = 0;
    *(_QWORD *)v5 = off_1805B1D60;
    *((_QWORD *)v5 + 1) = off_1805B1DB0;
    *((_QWORD *)v5 + 2) = off_1805B1DE8;
    v5[6] = 1;
    v5[7] = 4;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = (**(__int64 (__fastcall ***)(_DWORD *, const IID *, _QWORD *))v6)(v6, &stru_1805F5510, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
