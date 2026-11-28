/*
 * XREFs of sub_180552940 @ 0x180552940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

__int64 __fastcall sub_180552940(__int64 a1, int a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rcx

  *(_DWORD *)a3 = 2;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)(a1 + 320);
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 296);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(a1 + 328);
  if ( a2 == -1 )
  {
    v5 = SendMessageW(*(HWND *)(a1 + 16), 0x447u, 0LL, 0LL);
    a2 = sub_180546FD0(*(HWND *)(a1 + 16), v5);
  }
  *(_DWORD *)(a3 + 24) = a2;
  v6 = (*(_QWORD *)(a1 + 40) + 112LL) & -(__int64)(*(_QWORD *)(a1 + 40) != 0LL);
  *(_QWORD *)(a3 + 40) = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return 0LL;
}
