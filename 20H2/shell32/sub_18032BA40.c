/*
 * XREFs of sub_18032BA40 @ 0x18032BA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032BA40(unsigned int *a1, __int64 a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  EnterCriticalSection(&CriticalSection);
  v6 = (*(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 96LL))(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 101;
LABEL_5:
    sub_18006CA9C(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v6);
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(unsigned int *, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a2, a1[6], a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 102;
    goto LABEL_5;
  }
LABEL_6:
  LeaveCriticalSection(&CriticalSection);
  return v7;
}
