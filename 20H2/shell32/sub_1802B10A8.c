/*
 * XREFs of sub_1802B10A8 @ 0x1802B10A8
 * Callers:
 *     sub_1802B56A0 @ 0x1802B56A0 (sub_1802B56A0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802B10A8(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (char *)sub_1801119B0(0x260uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = off_1805B4628;
    *((_QWORD *)v4 + 2) = off_1805B51F8;
    *((_DWORD *)v4 + 6) = 0;
    *(_OWORD *)(v4 + 28) = xmmword_18060A858;
    *((_DWORD *)v4 + 11) = 37490;
    *((_DWORD *)v4 + 12) = 37491;
    *((_QWORD *)v4 + 7) = L"shell32.dll";
    *((_QWORD *)v4 + 8) = 167LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *(_QWORD *)v4 = off_1805B7728;
    *((_QWORD *)v4 + 2) = off_1805B7598;
    *((_WORD *)v4 + 40) = 0;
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
