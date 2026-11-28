/*
 * XREFs of ?SetNoShowUI@CExecuteCommandBase@@UEAAJH@Z @ 0x1800CD960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteCommandBase::SetNoShowUI(CExecuteCommandBase *this, int a2)
{
  __int64 result; // rax

  *((_DWORD *)this + 12) = a2;
  result = 0LL;
  *((_DWORD *)this + 7) |= 0x100u;
  return result;
}
