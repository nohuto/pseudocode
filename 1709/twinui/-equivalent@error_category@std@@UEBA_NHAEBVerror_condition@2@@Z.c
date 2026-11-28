/*
 * XREFs of ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z @ 0x180196930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall std::error_category::equivalent(
        std::error_category *this,
        unsigned int _Errval,
        const std::error_condition *_Cond)
{
  std::error_condition *v4; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = this->default_error_condition(this, v6, _Errval);
  return v4->_Mycat == _Cond->_Mycat && v4->_Myval == _Cond->_Myval;
}
