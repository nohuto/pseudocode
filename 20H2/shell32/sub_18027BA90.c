/*
 * XREFs of sub_18027BA90 @ 0x18027BA90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051572C @ 0x18051572C (sub_18051572C.c)
 */

__int64 __fastcall sub_18027BA90(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  HWND v6; // rcx

  v3 = 0;
  if ( *(_QWORD *)(a1 + 248) )
  {
    LOBYTE(v3) = (int)sub_18051572C(a3) <= 0;
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 64LL))(
             *(_QWORD *)(a1 + 248),
             a2 != 0 ? 2 : 0,
             v3 + 1);
  }
  else if ( a2 )
  {
    v6 = *(HWND *)(a1 + 184);
    if ( v6 )
      SetFocus(v6);
  }
  return v3;
}
