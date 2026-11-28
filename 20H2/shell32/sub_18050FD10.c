/*
 * XREFs of sub_18050FD10 @ 0x18050FD10
 * Callers:
 *     sub_18050FC6C @ 0x18050FC6C (sub_18050FC6C.c)
 * Callees:
 *     sub_1800735F0 @ 0x1800735F0 (sub_1800735F0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18050FD10(IUnknown *punk, __int64 a2, __int64 a3, __int64 a4)
{
  BOOL v5; // ebx
  HRESULT v6; // eax
  BOOL v7; // ecx
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF
  BOOL value; // [rsp+68h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF

  v5 = 0;
  v9 = xmmword_1805FFB78;
  if ( (int)sub_1800735F0(L"PageSpaceControlSizer_Visible", &stru_180602260, &v9, a4, punk, (int *)&ppvOut) >= 0 )
    v5 = (((unsigned int)ppvOut >> 1) & 1) == 0;
  value = v5;
  if ( v5 && IUnknown_QueryService(punk, &stru_1805F5140, &stru_1805F4118, &ppvOut) >= 0 )
  {
    v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PageSpaceControlSizer_Visible", &value);
    v7 = value;
    if ( v6 < 0 )
      v7 = 1;
    value = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return value;
}
