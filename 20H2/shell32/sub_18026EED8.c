/*
 * XREFs of sub_18026EED8 @ 0x18026EED8
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_2 @ 0x18026F070 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_2.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802719FC @ 0x1802719FC (sub_1802719FC.c)
 */

__int64 __fastcall sub_18026EED8(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = &off_1805B5B90;
  *(_QWORD *)(a1 + 8) = off_1805B55D8;
  v6 = *(_QWORD *)(a1 + 56);
  v2 = v6;
  sub_180021C14(&v6);
  if ( v2 )
  {
    sub_1802719FC(v2, *(_QWORD *)(a1 + 48));
    *(_QWORD *)(a1 + 56) = 0LL;
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 48) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  sub_18001D3AC(&v6);
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_DWORD *)(a1 + 44) = -1073741823;
  return sub_18001D3AC((__int64 *)(a1 + 32));
}
