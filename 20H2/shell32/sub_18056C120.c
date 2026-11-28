/*
 * XREFs of sub_18056C120 @ 0x18056C120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18056C120(__int64 a1, __int64 a2)
{
  char v2; // bl
  unsigned __int64 v5; // rsi
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    sub_1801265DC(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
    v5 = *(_QWORD *)(a1 + 88);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    return v5 < (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 184LL))(a2);
  }
  return v2;
}
