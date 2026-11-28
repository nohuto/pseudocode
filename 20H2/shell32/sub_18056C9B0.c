/*
 * XREFs of sub_18056C9B0 @ 0x18056C9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E3B0 @ 0x18000E3B0 (sub_18000E3B0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056C9B0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  v10[0] = 0LL;
  sub_18001D3AC(v10);
  if ( (int)sub_18000E3B0(0LL, (__int64)&unk_1805F88C0, v10) >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v10[0] + 32LL))(
           v10[0],
           a1 + 48,
           a2,
           a3,
           a4);
  sub_18001D3AC(v10);
  return v5;
}
