/*
 * XREFs of sub_180106154 @ 0x180106154
 * Callers:
 *     sub_180106120 @ 0x180106120 (sub_180106120.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802ABD00 @ 0x1802ABD00 (sub_1802ABD00.c)
 *     sub_18041C528 @ 0x18041C528 (sub_18041C528.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180106154(__int64 *a1)
{
  HACCEL v2; // rcx
  void *v3; // rcx
  __int64 *v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 *v8; // rbx

  *a1 = (__int64)&off_1805A4698;
  a1[40] = (__int64)off_1805A4670;
  a1[41] = (__int64)off_1805A4638;
  a1[42] = (__int64)off_1805A4590;
  a1[43] = (__int64)off_1805A4558;
  a1[44] = (__int64)off_1805A4528;
  a1[45] = (__int64)off_1805A44E0;
  a1[46] = (__int64)off_1805A44A8;
  a1[47] = (__int64)off_1805A4488;
  a1[48] = (__int64)off_1805A4468;
  a1[49] = (__int64)off_1805A4430;
  v2 = (HACCEL)a1[59];
  if ( v2 )
    DestroyAcceleratorTable(v2);
  v3 = (void *)a1[73];
  if ( v3 )
  {
    v6 = 0LL;
    if ( a1[74] )
    {
      v7 = 0LL;
      do
      {
        v8 = (__int64 *)(v7 + a1[73]);
        sub_18041C528(v8 + 1);
        sub_18001DEC0(v8);
        ++v6;
        v7 += 40LL;
      }
      while ( v6 < a1[74] );
      v3 = (void *)a1[73];
    }
    CoTaskMemFree(v3);
    a1[73] = 0LL;
  }
  a1[74] = 0LL;
  a1[76] = 0LL;
  sub_18001DEC0(a1 + 71);
  v4 = (__int64 *)a1[66];
  a1[66] = 0LL;
  if ( v4 )
  {
    sub_18001DEC0(v4 + 2);
    sub_180111ECC(v4);
  }
  sub_18001DEC0(a1 + 65);
  v5 = a1[64];
  if ( v5 )
  {
    a1[64] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_18001DEC0(a1 + 63);
  sub_18001DEC0(a1 + 62);
  if ( a1[61] )
  {
    a1[61] = 0LL;
    sub_1802ABD00();
  }
  DirectUI::HWNDHost::~HWNDHost((DirectUI::HWNDHost *)a1);
}
