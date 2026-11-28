/*
 * XREFs of sub_1800138B4 @ 0x1800138B4
 * Callers:
 *     sub_180013750 @ 0x180013750 (sub_180013750.c)
 *     sub_1802EF6E0 @ 0x1802EF6E0 (sub_1802EF6E0.c)
 * Callees:
 *     sub_18006DDDC @ 0x18006DDDC (sub_18006DDDC.c)
 *     sub_1800A7C34 @ 0x1800A7C34 (sub_1800A7C34.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1800138B4(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  int v4; // eax
  unsigned int (__fastcall *v5)(__int64, __int64); // rbx
  __int64 v6; // rax
  int v7; // eax
  int result; // eax
  int v9; // [rsp+20h] [rbp-18h] BYREF
  _DWORD v10[5]; // [rsp+24h] [rbp-14h] BYREF

  sub_1800A7C34(*(_QWORD *)(a1 + 104), 49LL, v10);
  sub_1800A7C34(*(_QWORD *)(a1 + 104), 50LL, &v9);
  v2 = *(_DWORD *)(a1 + 404);
  v3 = *(_QWORD *)(a1 + 104);
  v4 = v2;
  if ( !v2 )
  {
    v2 = v9;
    v4 = v10[0];
  }
  *(_DWORD *)(a1 + 384) = v2;
  *(_DWORD *)(a1 + 380) = v4;
  if ( InitOnceExecuteOnce(&InitOnce, InitFn, 0LL, 0LL)
    && v3
    && (v5 = (unsigned int (__fastcall *)(__int64, __int64))qword_1806D6800,
        v6 = ((__int64 (__fastcall *)(__int64))qword_1806D67E0)(v3),
        v5(v6, -4LL)) )
  {
    v7 = ((__int64 (__fastcall *)(__int64))qword_1806D6890)(v3);
  }
  else
  {
    sub_18006DDDC(&v9, v10);
    v7 = v9;
  }
  result = MulDiv(2, v7, 96);
  *(_DWORD *)(a1 + 388) = result;
  return result;
}
