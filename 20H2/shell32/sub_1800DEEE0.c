/*
 * XREFs of sub_1800DEEE0 @ 0x1800DEEE0
 * Callers:
 *     sub_1800DE7C8 @ 0x1800DE7C8 (sub_1800DE7C8.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DEEE0(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = off_18058A660;
  *(_QWORD *)(a1 + 8) = off_18058A640;
  *(_DWORD *)(a1 + 16) = 1;
  *(_DWORD *)(a1 + 20) = a2;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_WORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = a3;
  *(_QWORD *)(a1 + 168) = 0LL;
  memset((void *)(a1 + 56), 0, 0x40uLL);
  *(_DWORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 164) = 0;
  *(_OWORD *)(a1 + 120) = 0LL;
  *(_OWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
