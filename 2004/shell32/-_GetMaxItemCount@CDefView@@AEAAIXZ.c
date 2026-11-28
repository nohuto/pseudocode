/*
 * XREFs of ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x180035B64
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180034A64 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x180035B20 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetMaxItemCount(CDefView *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  result = *((unsigned int *)this + 282);
  v3 = *((_QWORD *)this + 105);
  v6 = result;
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, 102LL, &v6);
    result = v6;
  }
  else
  {
    v4 = -2147467263;
  }
  if ( v4 >= 0 )
  {
    v5 = *((_DWORD *)this + 282);
    if ( v5 < (unsigned int)result )
      return v5;
  }
  return result;
}
