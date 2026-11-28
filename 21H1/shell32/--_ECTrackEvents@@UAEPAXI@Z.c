/*
 * XREFs of ??_ECTrackEvents@@UAEPAXI@Z @ 0x69AAEE70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CTrackEvents@@UAE@XZ @ 0x699008CD (--1CTrackEvents@@UAE@XZ.c)
 */

CTrackEvents *__thiscall CTrackEvents::`vector deleting destructor'(CTrackEvents *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CTrackEvents::~CTrackEvents(this);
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
