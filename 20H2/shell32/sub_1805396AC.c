/*
 * XREFs of sub_1805396AC @ 0x1805396AC
 * Callers:
 *     sub_1805397B0 @ 0x1805397B0 (sub_1805397B0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall sub_1805396AC(__int64 a1)
{
  __int64 v2; // rcx
  BOOL result; // eax

  *(_QWORD *)a1 = &off_1805B1570;
  v2 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800444F8((__int64 *)(a1 + 24));
  if ( IsWindow(*(HWND *)(a1 + 40)) )
    DestroyWindow(*(HWND *)(a1 + 40));
  if ( IsWindow(*(HWND *)(a1 + 48)) )
    DestroyWindow(*(HWND *)(a1 + 48));
  result = IsWindow(*(HWND *)(a1 + 56));
  if ( result )
    return DestroyWindow(*(HWND *)(a1 + 56));
  return result;
}
