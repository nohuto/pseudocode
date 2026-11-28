/*
 * XREFs of ??_ECStandardEnum@@UAEPAXI@Z @ 0x69CBC710
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStandardEnum@@UAE@XZ @ 0x69CBC6AF (--1CStandardEnum@@UAE@XZ.c)
 */

CStandardEnum *__thiscall CStandardEnum::`vector deleting destructor'(CStandardEnum *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CStandardEnum::~CStandardEnum(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
