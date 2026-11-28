/*
 * XREFs of BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x1803A64C4
 * Callers:
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1803AC480 (-OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82_____lambda_6d63b24307e8dbf56959c6fde0623a82__const_&___ptr64_ @ 0x1803A7160 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82____.c)
 */

__int64 __fastcall BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82_(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82_____lambda_6d63b24307e8dbf56959c6fde0623a82__const_____ptr64_(&v5);
  v2 = v5;
  if ( v5 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v5);
  else
    v3 = -2147024882;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v3;
}
