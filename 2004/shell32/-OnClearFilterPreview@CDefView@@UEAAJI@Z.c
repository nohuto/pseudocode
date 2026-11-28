/*
 * XREFs of ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1801ECF20
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1801081B0 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnClearFilterPreview(CDefView *this)
{
  int v2; // edi
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 89) + 24LL))(*((_QWORD *)this + 89), 8LL, &v4);
  if ( v4 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 89) + 96LL))(
           *((_QWORD *)this + 89),
           &PKEY_Null,
           0LL);
    if ( v2 >= 0 )
    {
      *((_DWORD *)this + 158) |= 6u;
      *((_DWORD *)this + 154) = 1;
      CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 248), 0);
    }
  }
  return (unsigned int)v2;
}
