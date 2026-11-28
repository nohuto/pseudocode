/*
 * XREFs of wil::details::lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___::_lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___ @ 0x1800282B4
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FEE90 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::HttpRequest::OnComplete_::_1_::dtor$0 @ 0x1801FF077 (_Microsoft--Diagnostics--HttpRequest--OnComplete_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall wil::details::lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___::_lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___(
        __int64 *a1)
{
  __int64 v2; // rcx
  HGLOBAL result; // rax
  void *v4; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v2 = *a1;
    result = *(HGLOBAL *)(v2 + 8);
    if ( result )
    {
      result = GlobalFree(*(HGLOBAL *)(v2 + 8));
      v2 = *a1;
    }
    v4 = *(void **)(v2 + 16);
    if ( v4 )
      return GlobalFree(v4);
  }
  return result;
}
