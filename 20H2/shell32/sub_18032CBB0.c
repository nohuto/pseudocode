/*
 * XREFs of sub_18032CBB0 @ 0x18032CBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032BDD8 @ 0x18032BDD8 (sub_18032BDD8.c)
 *     sub_18032C374 @ 0x18032C374 (sub_18032C374.c)
 *     sub_18032D0E4 @ 0x18032D0E4 (sub_18032D0E4.c)
 *     sub_18032D2E4 @ 0x18032D2E4 (sub_18032D2E4.c)
 *     sub_18032D4A0 @ 0x18032D4A0 (sub_18032D4A0.c)
 *     sub_18032D534 @ 0x18032D534 (sub_18032D534.c)
 *     sub_18032D708 @ 0x18032D708 (sub_18032D708.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032CBB0(_DWORD *a1, __int64 a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  unsigned int v9; // eax
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  EnterCriticalSection(&CriticalSection);
  v6 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 96LL))(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 160;
LABEL_9:
    sub_18006CA9C(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v6);
    goto LABEL_10;
  }
  v9 = sub_18032D0E4(a1, a2);
  if ( v9 == -1 )
  {
    v7 = -2147024809;
LABEL_10:
    LeaveCriticalSection(&CriticalSection);
    return v7;
  }
  v6 = sub_18032D4A0(a1, v9);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 168;
    goto LABEL_9;
  }
  v6 = sub_18032D534(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 169;
    goto LABEL_9;
  }
  LeaveCriticalSection(&CriticalSection);
  sub_18032D2E4(v11, a2);
  v12 = a1[6];
  if ( sub_18032C374(v13) )
  {
    sub_18032D708(v14, sub_18032AE60);
    sub_18032BDD8(v15, a3, v12);
  }
  return 0LL;
}
