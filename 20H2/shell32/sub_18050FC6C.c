/*
 * XREFs of sub_18050FC6C @ 0x18050FC6C
 * Callers:
 *     sub_18051A354 @ 0x18051A354 (sub_18051A354.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050FD10 @ 0x18050FD10 (sub_18050FD10.c)
 */

__int64 __fastcall sub_18050FC6C(IUnknown *punk)
{
  unsigned int v2; // ebx
  HRESULT v3; // eax
  BOOL v4; // ecx
  BOOL value; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v2 = sub_18050FD10(punk);
  if ( v2 && IUnknown_QueryService(punk, &stru_1805F5140, &stru_1805F4118, &ppvOut) >= 0 )
  {
    v3 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ProperTreeExpandoSizer_MaxxedOut", &value);
    v4 = value;
    v2 = 0;
    if ( v3 < 0 )
      v4 = 0;
    value = v4;
    LOBYTE(v2) = !v4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
