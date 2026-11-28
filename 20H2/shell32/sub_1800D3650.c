/*
 * XREFs of sub_1800D3650 @ 0x1800D3650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D3650(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // r9
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v3 = (*(__int64 (__fastcall **)(_QWORD, bool))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), v2 >= 0);
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      LOBYTE(v4) = 1;
      v3 = sub_1800D5178(a1 + 80, &stru_1805FE138, &v6, v4);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v3;
}
