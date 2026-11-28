/*
 * XREFs of ??_GCDelegateAccessibleImpl@@MAEPAXI@Z @ 0x69CBE4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelegateAccessibleImpl@@MAE@XZ @ 0x698C232F (--1CDelegateAccessibleImpl@@MAE@XZ.c)
 */

CDelegateAccessibleImpl *__thiscall CDelegateAccessibleImpl::`scalar deleting destructor'(
        CDelegateAccessibleImpl *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CDelegateAccessibleImpl::~CDelegateAccessibleImpl(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
