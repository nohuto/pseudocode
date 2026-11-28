/*
 * XREFs of sub_1802FDDD0 @ 0x1802FDDD0
 * Callers:
 *     sub_180300360 @ 0x180300360 (sub_180300360.c)
 *     sub_180300390 @ 0x180300390 (sub_180300390.c)
 *     sub_1803003C0 @ 0x1803003C0 (sub_1803003C0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FDDD0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rbx
  unsigned int v10; // edi

  *a4 = 0LL;
  v8 = (char *)sub_1801119B0(0x60uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = off_1805B4628;
    *((_QWORD *)v8 + 2) = off_1805B51F8;
    *((_DWORD *)v8 + 6) = 0;
    *(IID *)(v8 + 28) = stru_180602260;
    *((_DWORD *)v8 + 11) = 0;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = 0;
    *((_DWORD *)v8 + 17) = 0;
    *((_DWORD *)v8 + 18) = 0;
    *((_DWORD *)v8 + 19) = 0;
    *(_QWORD *)v8 = off_1805B9D08;
    *((_QWORD *)v8 + 2) = off_1805B9B58;
    *((_QWORD *)v8 + 10) = a1;
    *((_QWORD *)v8 + 11) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v9)(v9, a3, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v9 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}
