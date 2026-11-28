/*
 * XREFs of ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18042EBE0
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18007FCC0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x18042DA6C (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 */

void __fastcall CListViewHost::_ClearArrangeFeedback(CListViewHost *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 110) + 520LL))(*((_QWORD *)this + 110), &hWnd) >= 0 )
  {
    v3 = SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
    if ( v3 )
    {
      do
        SetHeaderFlags(hWnd, v2++, 0);
      while ( v2 < v3 );
    }
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 110) + 224LL))(*((_QWORD *)this + 110), 0xFFFFFFFFLL);
}
