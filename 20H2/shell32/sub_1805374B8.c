/*
 * XREFs of sub_1805374B8 @ 0x1805374B8
 * Callers:
 *     sub_180538340 @ 0x180538340 (sub_180538340.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805374B8(__int64 a1)
{
  _QWORD *v1; // rsi

  *(_QWORD *)(a1 + 48) = 0LL;
  v1 = (_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_1805D06F8;
  *(_QWORD *)(a1 + 8) = off_1805D0670;
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)(a1 + 16) = off_1805D0648;
  *(_QWORD *)(a1 + 24) = off_1805D0628;
  if ( CoCreateInstance(&stru_1805FAF98, 0LL, 1u, &stru_18060C1F0, (LPVOID *)(a1 + 40)) >= 0 )
    (**(void (__fastcall ***)(_QWORD, void *, __int64))*v1)(*v1, &unk_18060C1E0, a1 + 48);
  return a1;
}
