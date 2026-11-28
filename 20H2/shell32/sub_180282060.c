/*
 * XREFs of sub_180282060 @ 0x180282060
 * Callers:
 *     sub_180281FF8 @ 0x180281FF8 (sub_180281FF8.c)
 * Callees:
 *     SHELL32_759 @ 0x180018290 (SHELL32_759.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180282060(__int64 a1)
{
  int v1; // ebx
  _QWORD *v2; // r14
  LPVOID *ppv; // rsi

  v1 = 0;
  v2 = (_QWORD *)(a1 + 8);
  ppv = (LPVOID *)(a1 + 16);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (int)SHELL32_759((void **)(a1 + 8)) >= 0 && CoCreateInstance(&stru_18060AED8, 0LL, 1u, &stru_18060E7B8, ppv) >= 0 )
  {
    LOBYTE(v1) = (*(int (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v2 + 24LL))(*v2, *ppv) >= 0;
    *(_DWORD *)a1 = v1;
  }
  return a1;
}
