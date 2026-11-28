/*
 * XREFs of wistd::__function::__func__lambda_e103125ab52a0826335c5aab0b7295fb__long___cdecl(unsigned_long)_::operator() @ 0x1801989D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_e103125ab52a0826335c5aab0b7295fb__long___cdecl_unsigned_long__::operator()(
        unsigned int *<__arg_0>,
        unsigned int *a2)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*((__int64 (__fastcall **)(_QWORD, _QWORD))<__arg_0> + 2))(*((_QWORD *)<__arg_0> + 1), *a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x2Du, "shell\\inc\\smartcookie.h", v2);
  return v3;
}
