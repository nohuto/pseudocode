/*
 * XREFs of sub_180495510 @ 0x180495510
 * Callers:
 *     sub_1804955B8 @ 0x1804955B8 (sub_1804955B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804953E8 @ 0x1804953E8 (sub_1804953E8.c)
 */

__int64 __fastcall sub_180495510(__int64 **a1, const WCHAR *a2, const WCHAR *a3, __int64 a4)
{
  __int64 result; // rax
  const WCHAR *v9; // r8
  const WCHAR *v10; // rdx

  result = sub_1804953E8((__int64)a1, *a1);
  if ( (int)result >= 0 )
  {
    if ( a2 && *a2 || StrCmpW(L"xmlns", a3) )
    {
      v9 = a3;
      v10 = a2;
    }
    else
    {
      v9 = 0LL;
      v10 = L"xmlns";
    }
    return (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, _QWORD, __int64))(*a1[1] + 56))(
             a1[1],
             v10,
             v9,
             0LL,
             a4);
  }
  return result;
}
