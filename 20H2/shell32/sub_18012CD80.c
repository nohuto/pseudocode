/*
 * XREFs of sub_18012CD80 @ 0x18012CD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012C9A4 @ 0x18012C9A4 (sub_18012C9A4.c)
 */

__int64 __fastcall sub_18012CD80(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !wcsncmp(*(const wchar_t **)(*(_QWORD *)v1 + 8LL), L"Windows", 7uLL)
    || !wcsncmp(*(const wchar_t **)(*(_QWORD *)v1 + 8LL), L"Microsoft", 9uLL) )
  {
    sub_18012C9A4((__int64 *)(*(_QWORD *)v1 + 8LL), (__int64 *)(*(_QWORD *)v1 + 16LL));
  }
  return 0LL;
}
