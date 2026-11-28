/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$36 @ 0x1800E0422
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180040B18 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor_36(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 224) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 224) &= ~1u;
    return std::_Func_class<void,>::~_Func_class<void,>(a2 + 1568);
  }
  return result;
}
