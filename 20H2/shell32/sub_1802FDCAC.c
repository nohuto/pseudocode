/*
 * XREFs of sub_1802FDCAC @ 0x1802FDCAC
 * Callers:
 *     sub_1803003F0 @ 0x1803003F0 (sub_1803003F0.c)
 *     sub_180300430 @ 0x180300430 (sub_180300430.c)
 *     sub_180300470 @ 0x180300470 (sub_180300470.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FDCAC(int *a1, __int64 a2, _QWORD *a3)
{
  char *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi

  *a3 = 0LL;
  v6 = (char *)sub_1801119B0(0x58uLL);
  if ( v6 )
  {
    v7 = *a1;
    *((_QWORD *)v6 + 1) = 0LL;
    *(_QWORD *)v6 = off_1805B4628;
    *((_QWORD *)v6 + 2) = off_1805B51F8;
    *((_DWORD *)v6 + 6) = 0;
    *(IID *)(v6 + 28) = stru_180602260;
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 17) = 0;
    *((_DWORD *)v6 + 18) = 0;
    *((_DWORD *)v6 + 19) = 0;
    *(_QWORD *)v6 = off_1805B9BD8;
    *((_QWORD *)v6 + 2) = off_1805B9C08;
    *((_DWORD *)v6 + 20) = v7;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
    v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
