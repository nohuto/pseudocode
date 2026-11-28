/*
 * XREFs of ??_GCQuickLinks@@EAEPAXI@Z @ 0x69CD3A90
 * Callers:
 *     ??_ECQuickLinks@@GEA@AEPAXI@Z @ 0x699B4E50 (--_ECQuickLinks@@GEA@AEPAXI@Z.c)
 *     ??_ECQuickLinks@@GLM@AEPAXI@Z @ 0x699B4E60 (--_ECQuickLinks@@GLM@AEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CQuickLinks@@EAE@XZ @ 0x69CD39F0 (--1CQuickLinks@@EAE@XZ.c)
 */

CQuickLinks *__thiscall CQuickLinks::`scalar deleting destructor'(CQuickLinks *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CQuickLinks::~CQuickLinks(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __empty_global_delete();
    }
    else if ( this )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
  return this;
}
