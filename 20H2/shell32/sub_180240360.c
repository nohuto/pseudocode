/*
 * XREFs of sub_180240360 @ 0x180240360
 * Callers:
 *     sub_18023E9D4 @ 0x18023E9D4 (sub_18023E9D4.c)
 * Callees:
 *     sub_18009D844 @ 0x18009D844 (sub_18009D844.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180240360(__int64 a1, const PROPVARIANT *a2, __int64 a3, const WCHAR *a4)
{
  HRESULT v7; // edi

  v7 = PropVariantCopy((PROPVARIANT *)(a1 + 56), a2);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      *(_QWORD *)(a1 + 8) = a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    }
    else
    {
      return (unsigned int)sub_18009D844(a4, (PWSTR *)(a1 + 16));
    }
  }
  return (unsigned int)v7;
}
