/*
 * XREFs of sub_18032C3A0 @ 0x18032C3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032D0E4 @ 0x18032D0E4 (sub_18032D0E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032C3A0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&CriticalSection);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( (unsigned int)sub_18032D0E4(a1, a2) == -1 )
      v5 = -2147483637;
    else
      v5 = 0;
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      192,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v4);
  }
  LeaveCriticalSection(&CriticalSection);
  return v5;
}
