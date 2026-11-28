/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1803A3948
 * Callers:
 *     _lambda_d600443c455bf7a4ea5e87b8de33b41d_::operator() @ 0x18039ACB8 (_lambda_d600443c455bf7a4ea5e87b8de33b41d_--operator().c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x18039D260 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1803A55E0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  __int64 *v2; // rax
  __int64 v4; // r8
  int v5; // ecx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 108);
  v8 = 0;
  v4 = *v2;
  if ( *((_DWORD *)this + 247) == 4 )
  {
    (*(void (__fastcall **)(__int64 *, int *))(v4 + 608))(v2, &v8);
    v5 = v8;
    if ( !v8 )
      v5 = 100;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 1112))(v2, &v8);
    v5 = v8;
    if ( v6 < 0 )
      v5 = 100;
  }
  if ( !a2 && v5 < 100 )
    return 100;
  return (unsigned int)v5;
}
