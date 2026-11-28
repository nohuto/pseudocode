/*
 * XREFs of ?_GetSQMFolderHash@CDefView@@AEAAKXZ @ 0x1801D7A88
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x18005360C (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 * Callees:
 *     _CalculateHashKey @ 0x1800BACD0 (_CalculateHashKey.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetSQMFolderHash(CDefView *this)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 91) + 40LL))(
         *((_QWORD *)this + 91),
         2147647488LL,
         &pv) >= 0 )
  {
    v1 = CalculateHashKey((unsigned __int16 *)pv, 0LL);
    CoTaskMemFree(pv);
  }
  return v1;
}
