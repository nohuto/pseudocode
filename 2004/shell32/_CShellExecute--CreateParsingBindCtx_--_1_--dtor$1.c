/*
 * XREFs of _CShellExecute::CreateParsingBindCtx_::_1_::dtor$1 @ 0x18013A9C1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C6FD0 (--1-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CShellExecute::CreateParsingBindCtx_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(*(_QWORD *)(a2 + 40));
  }
  return result;
}
