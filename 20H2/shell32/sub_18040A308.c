/*
 * XREFs of sub_18040A308 @ 0x18040A308
 * Callers:
 *     sub_1804096DC @ 0x1804096DC (sub_1804096DC.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040A308(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7[4]; // [rsp+28h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 92) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 116) = *(_DWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 120) = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v6 = *(_QWORD *)(a2 + 48);
  v7[0] = 1;
  sub_18001DEC0((__int64 *)(a1 + 72));
  return sub_180028A98((__int64 *)(a1 + 72), (__int64)&stru_1805F5500, &v6, v7);
}
