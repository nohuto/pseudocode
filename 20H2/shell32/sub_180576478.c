/*
 * XREFs of sub_180576478 @ 0x180576478
 * Callers:
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180576478(IUnknown *punk)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  ppvOut = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_1806530D8, &stru_1806530D8, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v4);
  v2 = v4;
  sub_18001D3AC((__int64 *)&ppvOut);
  return v2;
}
