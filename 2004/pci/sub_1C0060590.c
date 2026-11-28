/*
 * XREFs of sub_1C0060590 @ 0x1C0060590
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001C774 @ 0x1C001C774 (sub_1C001C774.c)
 *     sub_1C0041C6C @ 0x1C0041C6C (sub_1C0041C6C.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 *     sub_1C0061DD8 @ 0x1C0061DD8 (sub_1C0061DD8.c)
 */

__int64 __fastcall sub_1C0060590(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  void (__fastcall *v8)(_QWORD, __int64); // rax
  __int64 v9; // rax
  _DWORD *v10; // rcx

  result = sub_1C0041DC0(a3, 4LL, a3);
  if ( (int)result >= 0 )
  {
    sub_1C0041C6C(a3, 4LL, v5);
    if ( (*(_BYTE *)(a3 + 728) & 0x40) != 0 && !*(_DWORD *)(a3 + 640) )
    {
      v8 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 912);
      if ( v8 )
      {
        LOBYTE(v6) = 1;
        v8(*(_QWORD *)(a3 + 888), v6);
      }
    }
    v9 = *(_QWORD *)(a3 + 144);
    if ( v9 )
    {
      v10 = *(_DWORD **)(v9 + 928);
      if ( v10 )
      {
        sub_1C001C774(v10);
        sub_1C0061DD8(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 928LL));
      }
    }
    return sub_1C0041DC0(a3, 2LL, v7);
  }
  return result;
}
