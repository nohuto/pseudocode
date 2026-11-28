/*
 * XREFs of sub_1804EEA14 @ 0x1804EEA14
 * Callers:
 *     sub_1804EE62C @ 0x1804EE62C (sub_1804EE62C.c)
 * Callees:
 *     sub_18007D194 @ 0x18007D194 (sub_18007D194.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804EEA14(__int64 a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 8LL))(*(_QWORD *)(a1 + 72)) + 1;
  if ( *(_DWORD *)a1 < v2 || !v2 )
  {
    v3 = (*(_DWORD *)(a1 + 56) + 1) % 0xAu;
    *(_DWORD *)(a1 + 4LL * v3 + 16) = sub_18007D194(a1).m128_u32[0];
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 12) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    *(_DWORD *)(a1 + 80) |= 2u;
    *(_DWORD *)(a1 + 56) = v3;
    *(_DWORD *)a1 = v2;
  }
}
