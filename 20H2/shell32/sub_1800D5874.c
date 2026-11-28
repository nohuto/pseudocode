/*
 * XREFs of sub_1800D5874 @ 0x1800D5874
 * Callers:
 *     sub_1800D57C0 @ 0x1800D57C0 (sub_1800D57C0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800D5874(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 992) & a2;
  if ( (_DWORD)v2 )
  {
    v3 = *(_QWORD *)(a1 + 984);
    v4 = 0LL;
    if ( v3 )
    {
      if ( (*(_BYTE *)(a1 + 996) & 4) != 0 )
      {
        *(_QWORD *)(a1 + 984) = 0LL;
        *(_QWORD *)(a1 + 992) = 0LL;
        v4 = v3;
      }
      v5 = v4;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2, 0xFFFFFFFFLL);
      sub_180071A98(&v5);
    }
  }
}
