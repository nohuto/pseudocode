/*
 * XREFs of ??_GCISFBand@@MAEPAXI@Z @ 0x69CCDE30
 * Callers:
 *     ??_ECISFBand@@OEA@AEPAXI@Z @ 0x699B46C0 (--_ECISFBand@@OEA@AEPAXI@Z.c)
 *     ??_ECISFBand@@OLM@AEPAXI@Z @ 0x699B46D0 (--_ECISFBand@@OLM@AEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CISFBand@@MAE@XZ @ 0x69CCDD13 (--1CISFBand@@MAE@XZ.c)
 */

CISFBand *__thiscall CISFBand::`scalar deleting destructor'(CISFBand *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CISFBand::~CISFBand(this);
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
