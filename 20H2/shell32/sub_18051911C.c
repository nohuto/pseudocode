/*
 * XREFs of sub_18051911C @ 0x18051911C
 * Callers:
 *     sub_1805191B0 @ 0x1805191B0 (sub_1805191B0.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180515D44 @ 0x180515D44 (sub_180515D44.c)
 */

__int64 __fastcall sub_18051911C(__int64 a1, IPropertyBag *a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rdx
  __int64 value; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  value = a1;
  v3 = 0;
  if ( a3 && (int)sub_180043494(a3, (__int64)L"ProgressAggregatorProvider", (__int64)&iid, &v8) >= 0 )
  {
    v3 = sub_180515D44(v8, v5, &value);
    if ( v3 >= 0 )
      v3 = PSPropertyBag_WriteDWORD(a2, L"AggregatorCookie", value);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)v3;
}
