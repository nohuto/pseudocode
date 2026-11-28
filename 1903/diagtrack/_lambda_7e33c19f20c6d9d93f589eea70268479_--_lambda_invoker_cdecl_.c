/*
 * XREFs of _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_ @ 0x1801306E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0sz_string_view@@QEAA@PEBD_K@Z @ 0x180132488 (--0sz_string_view@@QEAA@PEBD_K@Z.c)
 */

__int64 __fastcall lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_(
        _DWORD *a1,
        int a2,
        const char **a3)
{
  const char *v4; // rdx
  unsigned __int64 v5; // r8
  const char **v6; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 != 1 )
  {
    _o_terminate(a1);
    JUMPOUT(0x180130727LL);
  }
  v4 = *a3;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  v6 = (const char **)sz_string_view::sz_string_view((sz_string_view *)v8, v4, v5);
  *a1 = _strtoi64(*v6, 0LL, 0);
  return 0LL;
}
