/*
 * XREFs of sub_18001F4F0 @ 0x18001F4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001F4F0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 *v2; // rbp
  __int64 result; // rax
  __int64 *v5; // rbx
  __int64 (__fastcall *v6)(_QWORD, const IID *, __int64 *); // rdi
  __int64 (__fastcall *v7)(_QWORD, const IID *, __int64 *); // rbx

  v2 = (__int64 *)(a1 + 48);
  result = 2147549183LL;
  if ( !*(_QWORD *)(a1 + 48) )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      v5 = (__int64 *)(a1 + 64);
      v6 = (*a2)[5];
      sub_1800B14A0(a1 + 64);
      v5[1] = -1LL;
      v5[2] = -1LL;
      result = v6(a2, (const IID *)2147647488LL, v5);
      if ( (int)result >= 0 )
      {
        v7 = **a2;
        sub_18001D3AC(v2);
        return v7(a2, &stru_1805F4700, v2);
      }
    }
  }
  return result;
}
