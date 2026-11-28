/*
 * XREFs of sub_18025AB04 @ 0x18025AB04
 * Callers:
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 *     sub_180266E90 @ 0x180266E90 (sub_180266E90.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025AB04(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (char *)sub_1801119B0(0x58uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = off_1805B4628;
    *((_QWORD *)v4 + 2) = off_1805B51F8;
    *((_DWORD *)v4 + 6) = 0;
    *(_OWORD *)(v4 + 28) = xmmword_18060A6E8;
    *((_DWORD *)v4 + 11) = 5390;
    *((_DWORD *)v4 + 12) = 5391;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *((_DWORD *)v4 + 17) = 0;
    *((_DWORD *)v4 + 18) = 0;
    *((_DWORD *)v4 + 19) = 0;
    *(_QWORD *)v4 = &off_1805B47B0;
    *((_QWORD *)v4 + 2) = off_1805B47E0;
    *((_QWORD *)v4 + 10) = off_1805B4768;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v5)(v5, a1, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
