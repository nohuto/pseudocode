/*
 * XREFs of sub_1805666C0 @ 0x1805666C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall sub_1805666C0(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v8[0] = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_18001D3AC(v8);
    v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16))(*(_QWORD *)(a1 + 16), &unk_18060B808, v8);
    if ( v4 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8[0] + 32LL))(v8[0], a2);
      v5 = v7;
      if ( v7 < 0 )
      {
        sub_18006CA9C((int)retaddr, 357, (int)"shell\\lib\\droptgt.cpp", v7);
        goto LABEL_5;
      }
    }
    else
    {
      sub_1801E13B8((int)retaddr, 355, (int)"shell\\lib\\droptgt.cpp", v4);
    }
  }
  v5 = 0;
LABEL_5:
  sub_18001D3AC(v8);
  return v5;
}
