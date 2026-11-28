/*
 * XREFs of sub_1804730F0 @ 0x1804730F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180074D70 @ 0x180074D70 (sub_180074D70.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804730F0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h]

  *a2 = 0LL;
  sub_180009300(dword_1806DB900, 1u);
  v11 = 0LL;
  v4 = (__int64)sub_180040F50(0x38uLL);
  v12 = v4;
  if ( v4 )
    v4 = sub_180074D70(v4, a1 - 32, 1);
  sub_180010CE0((__int64 *)&v11, v4);
  if ( v11 )
  {
    v8 = (**v11)(v11, &stru_1805F65E0, a2);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v6 = v8;
    v7 = 2150;
  }
  else
  {
    v5 = -2147024882;
    v6 = -2147024882;
    v7 = 2149;
  }
  sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\pinnedlist.cpp", v6);
LABEL_9:
  sub_18001D3AC((__int64 *)&v11);
  return v5;
}
