/*
 * XREFs of sub_18008D4D0 @ 0x18008D4D0
 * Callers:
 *     sub_18008D094 @ 0x18008D094 (sub_18008D094.c)
 *     sub_180108440 @ 0x180108440 (sub_180108440.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

__int64 __fastcall sub_18008D4D0(IUnknown *a1, INT *a2)
{
  HRESULT v3; // ebx
  HRESULT v5; // eax
  INT v6; // ecx
  INT value; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &stru_1805F5140, &stru_1805F4118, &ppvOut);
  if ( v3 >= 0 )
  {
    v5 = PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"SearchDepth", &value);
    v6 = 2;
    if ( v5 >= 0 )
      v6 = value;
    *a2 = v6;
  }
  sub_1800E2310(&ppvOut);
  return (unsigned int)v3;
}
