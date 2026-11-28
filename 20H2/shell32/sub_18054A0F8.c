/*
 * XREFs of sub_18054A0F8 @ 0x18054A0F8
 * Callers:
 *     sub_180550720 @ 0x180550720 (sub_180550720.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053A5D0 @ 0x18053A5D0 (sub_18053A5D0.c)
 *     sub_18053A6DC @ 0x18053A6DC (sub_18053A6DC.c)
 *     sub_18054A2F8 @ 0x18054A2F8 (sub_18054A2F8.c)
 */

__int64 __fastcall sub_18054A0F8(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  result = sub_18053A5D0(*(_QWORD *)(a1 + 40) + 128LL, &v5);
  if ( (int)result >= 0 )
  {
    v3 = v5;
    if ( v5 == a1 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
      if ( v4 )
        sub_18053A6DC(v4, 0);
      sub_18054A2F8(a1, 32779LL);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
