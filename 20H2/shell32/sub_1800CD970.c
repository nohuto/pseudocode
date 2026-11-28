/*
 * XREFs of sub_1800CD970 @ 0x1800CD970
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     sub_1800BC800 @ 0x1800BC800 (sub_1800BC800.c)
 *     sub_1800CED1C @ 0x1800CED1C (sub_1800CED1C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180357FD0 @ 0x180357FD0 (sub_180357FD0.c)
 *     sub_180358578 @ 0x180358578 (sub_180358578.c)
 */

__int64 __fastcall sub_1800CD970(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  DWORD CurrentThreadId; // eax
  int v9; // esi
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  v4 = a1 - 8;
  if ( a1 != 8 )
    sub_180358578(a1 - 8);
  v11[0] = v4;
  if ( v4 )
    sub_180357FD0(v4);
  v11[1] = v4;
  v5 = (__int64 *)sub_1800CED1C(&v13, v11);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    sub_1800BC3D0(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v11[0] )
    sub_1800BC800(v11[0]);
  if ( v9 < 0 )
    sub_18006CA9C((int)retaddr, 203, (int)"shell\\shell32\\reminder.cpp", v9);
  if ( v4 )
    sub_1800BC800(v4);
  return (unsigned int)v9;
}
