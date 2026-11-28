/*
 * XREFs of sub_18038BF20 @ 0x18038BF20
 * Callers:
 *     sub_18038AFA0 @ 0x18038AFA0 (sub_18038AFA0.c)
 *     sub_18038B5C0 @ 0x18038B5C0 (sub_18038B5C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038BF20(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 12) = a5;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 16) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 8LL))(*(_QWORD *)(a1 + 32));
  return sub_18038C708(a1);
}
