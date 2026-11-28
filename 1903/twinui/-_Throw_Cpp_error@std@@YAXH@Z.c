/*
 * XREFs of ?_Throw_Cpp_error@std@@YAXH@Z @ 0x1800AFE60
 * Callers:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800AFE20 (-_Throw_C_error@std@@YAXH@Z.c)
 * Callees:
 *     ??0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z @ 0x1800AFDCC (--0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ?generic_category@std@@YAAEBVerror_category@1@XZ @ 0x180149044 (-generic_category@std@@YAAEBVerror_category@1@XZ.c)
 */

void __fastcall __noreturn std::_Throw_Cpp_error(int code)
{
  __int64 v1; // rbx
  const std::error_category *v2; // rax
  std::system_error pExceptionObject; // [rsp+20h] [rbp-38h] BYREF

  v1 = code;
  v2 = std::generic_category();
  std::system_error::system_error(&pExceptionObject, codes[v1], v2, msgs[v1]);
  throw &pExceptionObject;
}
