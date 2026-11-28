/*
 * XREFs of sub_1802FD650 @ 0x1802FD650
 * Callers:
 *     sub_180300330 @ 0x180300330 (sub_180300330.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FD650(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (char *)sub_1801119B0(0x60uLL);
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = off_1805B4628;
    *((_QWORD *)v4 + 2) = off_1805B51F8;
    *((_DWORD *)v4 + 6) = 0;
    *(_OWORD *)(v4 + 28) = xmmword_18060A6D8;
    *((_DWORD *)v4 + 11) = 0;
    *((_DWORD *)v4 + 12) = 0;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *((_DWORD *)v4 + 17) = 0;
    *((_DWORD *)v4 + 18) = 0;
    *((_DWORD *)v4 + 19) = 0;
    *(_QWORD *)v4 = off_1805B9D08;
    *((_QWORD *)v4 + 2) = off_1805B9D38;
  }
  sub_180011690(&v7, (__int64)v4);
  if ( v7 )
    v5 = (**v7)(v7, a1, a2);
  else
    v5 = -2147024882;
  sub_1800E2310((__int64 *)&v7);
  return v5;
}
