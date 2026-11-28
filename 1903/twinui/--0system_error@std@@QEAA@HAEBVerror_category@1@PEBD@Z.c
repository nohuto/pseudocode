/*
 * XREFs of ??0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z @ 0x1800AFDCC
 * Callers:
 *     ?_Throw_Cpp_error@std@@YAXH@Z @ 0x1800AFE60 (-_Throw_Cpp_error@std@@YAXH@Z.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x1800B00AB (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

void __fastcall std::system_error::system_error(
        std::system_error *this,
        int _Errval,
        const std::error_category *_Errcat,
        const char *_Message)
{
  const char *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = _Message;
  exception::exception(this, &v7);
  this->__vftable = (std::system_error_vtbl *)std::system_error::`vftable';
  this->_Mycode._Myval = _Errval;
  this->_Mycode._Mycat = _Errcat;
}
