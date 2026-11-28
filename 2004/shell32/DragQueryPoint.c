/*
 * XREFs of DragQueryPoint @ 0x1801B6370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DragQueryPoint(HDROP hDrop, POINT *ppt)
{
  BOOL v2; // ebx
  __int16 *v5; // rax
  bool v6; // zf

  v2 = 0;
  if ( ppt )
  {
    v5 = (__int16 *)GlobalLock(hDrop);
    if ( v5 )
    {
      if ( *v5 == 8 )
      {
        ppt->x = v5[1];
        ppt->y = v5[2];
        v6 = v5[3] == 0;
      }
      else
      {
        ppt->x = *((_DWORD *)v5 + 1);
        ppt->y = *((_DWORD *)v5 + 2);
        v6 = *((_DWORD *)v5 + 3) == 0;
      }
      LOBYTE(v2) = v6;
      GlobalUnlock(hDrop);
    }
  }
  return v2;
}
