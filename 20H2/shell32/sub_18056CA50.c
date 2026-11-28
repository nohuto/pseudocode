/*
 * XREFs of sub_18056CA50 @ 0x18056CA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056CA50(__int64 a1, const WCHAR *a2, unsigned int a3, __int64 a4)
{
  HRESULT v8; // ebx
  void *ppv[7]; // [rsp+30h] [rbp-38h] BYREF

  ppv[0] = 0LL;
  sub_18001D3AC((__int64 *)ppv);
  v8 = SHCreateItemFromParsingName(a2, 0LL, &stru_1805F4700, ppv);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)a1 + 24LL))(a1, ppv[0], a3, a4);
  sub_18001D3AC((__int64 *)ppv);
  return (unsigned int)v8;
}
