/*
 * XREFs of _lambda_9bbec43bd3c841ff596242732b4f01fa_::_lambda_invoker_cdecl_ @ 0x180188C90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9bbec43bd3c841ff596242732b4f01fa_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4)
{
  __int64 v4; // rcx

  if ( (_DWORD)a2 )
  {
    v4 = a4[15];
    if ( !v4 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, __int64, PWNF_TYPE_ID))(*(_QWORD *)v4 + 16LL))(v4, a2, a3);
  }
  return 0LL;
}
