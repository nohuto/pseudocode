/*
 * XREFs of sub_1803E21E0 @ 0x1803E21E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DA8BC @ 0x1803DA8BC (sub_1803DA8BC.c)
 *     sub_1803DF490 @ 0x1803DF490 (sub_1803DF490.c)
 *     sub_1803E4FA8 @ 0x1803E4FA8 (sub_1803E4FA8.c)
 *     sub_1803E5DC0 @ 0x1803E5DC0 (sub_1803E5DC0.c)
 */

__int64 __fastcall sub_1803E21E0(__int64 a1, __int64 a2)
{
  _DWORD *v4; // r14
  __int64 *v5; // rcx
  int v6; // eax
  int v7; // esi
  __int64 v8; // rbp
  __int64 v10[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( !*(_QWORD *)(a1 + 144) )
  {
    v4 = (_DWORD *)(a1 + 200);
LABEL_7:
    v8 = *(_QWORD *)(a1 + 144);
    if ( v8 != a2 )
    {
      v10[0] = a2;
      sub_180021C14(v10);
      v10[0] = *(_QWORD *)(a1 + 144);
      *(_QWORD *)(a1 + 144) = a2;
      sub_18001DEC0(v10);
    }
    if ( v8 && !(unsigned int)sub_1803DF490(a2) )
      sub_1803E5DC0(a1 - 8);
    v10[0] = a1 - 8;
    sub_18001D3AC((__int64 *)(a1 + 160));
    v7 = sub_1803DA8BC((__int64 *)(a1 + 160), v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 144) + 96LL))(
             *(_QWORD *)(a1 + 144),
             *(_QWORD *)(a1 + 160),
             v4);
      if ( v7 < 0 )
        sub_18001D3AC((__int64 *)(a1 + 160));
      else
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
    }
    if ( !v8 )
      sub_1803E4FA8(a1 - 8);
    return (unsigned int)v7;
  }
  v5 = (__int64 *)(a1 + 160);
  if ( *v5 )
  {
    *(_QWORD *)(*v5 + 48) = 0LL;
    sub_18001D3AC(v5);
  }
  v4 = (_DWORD *)(a1 + 200);
  if ( !*(_DWORD *)(a1 + 200) )
    goto LABEL_7;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 104LL))(*(_QWORD *)(a1 + 144));
  *v4 = 0;
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_7;
  return (unsigned int)v7;
}
