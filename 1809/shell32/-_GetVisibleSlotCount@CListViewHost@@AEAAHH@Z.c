/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18009C56C
 * Callers:
 *     _lambda_d600443c455bf7a4ea5e87b8de33b41d_::operator() @ 0x18009C520 (_lambda_d600443c455bf7a4ea5e87b8de33b41d_--operator().c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18009EB7C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x18040A4A0 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  __int64 *v2; // rax
  __int64 v4; // r8
  int v5; // eax
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 108);
  v8 = 0;
  v4 = *v2;
  if ( *((_DWORD *)this + 247) == 4 )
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
