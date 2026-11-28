/*
 * XREFs of sub_18032AED0 @ 0x18032AED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

__int64 __fastcall sub_18032AED0(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, _QWORD *a4, const void *a5, ULONG a6)
{
  __int64 v6; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a6 != 92 )
    {
      sub_1801B9FAC((int)retaddr, 898, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    v6 = a4[16];
    if ( !v6 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 32LL))(v6, a5, a3);
  }
  return 0LL;
}
