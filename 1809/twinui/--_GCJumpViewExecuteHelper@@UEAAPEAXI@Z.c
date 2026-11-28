/*
 * XREFs of ??_GCJumpViewExecuteHelper@@UEAAPEAXI@Z @ 0x180286000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CJumpViewExecuteHelper *__fastcall CJumpViewExecuteHelper::`scalar deleting destructor'(
        CJumpViewExecuteHelper *this,
        char a2)
{
  *(_QWORD *)this = &CJumpViewExecuteHelper::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
