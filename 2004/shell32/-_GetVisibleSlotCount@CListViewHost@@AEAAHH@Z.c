/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x180038F90
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x180038CE4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     _lambda_4f471e072b2a211ce46c83c6f4882145_::operator() @ 0x1801279A0 (_lambda_4f471e072b2a211ce46c83c6f4882145_--operator().c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x18042C080 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  __int64 *v2; // rax
  __int64 v4; // r8
  int v5; // eax
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 110);
  v8 = 0;
  v4 = *v2;
  if ( *((_DWORD *)this + 251) == 4 )
  {
    (*(void (__fastcall **)(__int64 *, int *))(v4 + 608))(v2, &v8);
    v6 = v8;
    if ( !v8 )
      v6 = 100;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 1112))(v2, &v8);
    v6 = v8;
    if ( v5 < 0 )
      v6 = 100;
  }
  if ( !a2 && v6 < 100 )
    return 100;
  return (unsigned int)v6;
}
