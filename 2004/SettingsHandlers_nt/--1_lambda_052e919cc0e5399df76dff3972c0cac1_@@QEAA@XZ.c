/*
 * XREFs of ??1_lambda_052e919cc0e5399df76dff3972c0cac1_@@QEAA@XZ @ 0x1800F80DC
 * Callers:
 *     _Concurrency::_Init_func_transformer_void_::_Perform_::_1_::dtor$2 @ 0x18024C121 (_Concurrency--_Init_func_transformer_void_--_Perform_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _lambda_052e919cc0e5399df76dff3972c0cac1_::~_lambda_052e919cc0e5399df76dff3972c0cac1_(
        _lambda_052e919cc0e5399df76dff3972c0cac1_ *this,
        __int64 a2)
{
  _lambda_052e919cc0e5399df76dff3972c0cac1_ *v3; // rcx

  v3 = (_lambda_052e919cc0e5399df76dff3972c0cac1_ *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != this;
    (*(void (__fastcall **)(_lambda_052e919cc0e5399df76dff3972c0cac1_ *, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *((_QWORD *)this + 3) = 0LL;
  }
}
