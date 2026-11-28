/*
 * XREFs of sub_180337140 @ 0x180337140
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_180336B5C @ 0x180336B5C (sub_180336B5C.c)
 */

__int64 __fastcall sub_180337140(__int64 a1, __int64 a2, _QWORD *a3)
{
  Concurrency::details::MultiWaitBlock *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r9d
  Concurrency::details::MultiWaitBlock *v9; // rcx
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // r9d
  int v13; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v16)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  v5 = (Concurrency::details::MultiWaitBlock *)sub_1801119B0(0x160uLL);
  if ( v5 )
    v9 = sub_180336B5C(v5, v6, v7, v8);
  else
    v9 = 0LL;
  sub_1801E4ED4((__int64 *)&v16, ((unsigned __int64)v9 + 72) & -(__int64)(v9 != 0LL));
  if ( v16 )
  {
    v13 = (**v16)(v16, a2, a3);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v10 = 0;
      goto LABEL_10;
    }
    v12 = v13;
    v11 = 52;
  }
  else
  {
    v10 = -2147024882;
    v11 = 51;
    v12 = -2147024882;
  }
  sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\pathcontrol.cpp", v12);
LABEL_10:
  sub_18001D3AC((__int64 *)&v16);
  return v10;
}
