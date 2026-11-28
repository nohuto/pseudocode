/*
 * XREFs of sub_180102290 @ 0x180102290
 * Callers:
 *     <none>
 * Callees:
 *     sub_180102310 @ 0x180102310 (sub_180102310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180102290(__int64 a1, const WCHAR *a2, __int64 a3, int a4)
{
  sub_180102310();
  if ( a4 == 2 && *(_QWORD *)(a1 + 96) && !StrCmpICW(a2, L"FirstPageDisplayed") )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(
      *(_QWORD *)(a1 + 96),
      *(unsigned int *)(a1 + 116));
  return 0LL;
}
