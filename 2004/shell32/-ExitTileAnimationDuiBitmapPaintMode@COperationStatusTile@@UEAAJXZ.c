/*
 * XREFs of ?ExitTileAnimationDuiBitmapPaintMode@COperationStatusTile@@UEAAJXZ @ 0x1803038D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::ExitTileAnimationDuiBitmapPaintMode(COperationStatusTile *this)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  LONG_PTR WindowLongPtrW; // rax

  v1 = *((_QWORD *)this + 19);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 2081) )
  {
    *(_BYTE *)(v1 + 2081) = 0;
    if ( *(_BYTE *)(v1 + 2080) )
    {
      WindowLongPtrW = GetWindowLongPtrW(*(HWND *)(v1 + 24), -20);
      SetWindowLongPtrW(*(HWND *)(v1 + 24), -20, WindowLongPtrW | 0x400000);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}
