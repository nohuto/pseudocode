/*
 * XREFs of _CViewFilterFactory::_AddFolderConditions_::_1_::dtor$3 @ 0x1802B0A85
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x180096BF4 (--1-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CViewFilterFactory::_AddFolderConditions_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 248) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 248) &= ~1u;
    return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 72));
  }
  return result;
}
