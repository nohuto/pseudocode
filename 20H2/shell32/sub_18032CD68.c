/*
 * XREFs of sub_18032CD68 @ 0x18032CD68
 * Callers:
 *     sub_18032B188 @ 0x18032B188 (sub_18032B188.c)
 *     sub_18032B248 @ 0x18032B248 (sub_18032B248.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032B05C @ 0x18032B05C (sub_18032B05C.c)
 *     sub_18032CCC0 @ 0x18032CCC0 (sub_18032CCC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032CD68(__int64 a1, _RTL_CRITICAL_SECTION *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  sub_18032CCC0(dword_1806DB918, 1u);
  v3 = sub_18032B05C(&v11);
  v4 = *v3;
  *v3 = 0LL;
  v5 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v4;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v6->DebugInfo->ProcessLocksList.Flink)(v6);
  }
  *(_DWORD *)(a1 + 56) = SHTaskPoolGetUniqueContext();
  EnterCriticalSection(&CriticalSection);
  v11 = &CriticalSection;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  v8 = v7;
  if ( v7 < 0 )
    sub_18006CA9C(
      (int)retaddr,
      68,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v7);
  LeaveCriticalSection(&CriticalSection);
  return v8;
}
