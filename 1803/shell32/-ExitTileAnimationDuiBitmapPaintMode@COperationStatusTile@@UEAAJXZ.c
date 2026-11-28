/*
 * XREFs of ?ExitTileAnimationDuiBitmapPaintMode@COperationStatusTile@@UEAAJXZ @ 0x180273980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::ExitTileAnimationDuiBitmapPaintMode(COperationStatusTile *this)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  bool v3; // zf
  LONG_PTR WindowLongPtrW; // rax

  v1 = *((_QWORD *)this + 19);
  v2 = *(_BYTE *)(v1 + 2081) == 0 ? 0x8000FFFF : 0;
  if ( *(_BYTE *)(v1 + 2081) )
  {
    v3 = *(_BYTE *)(v1 + 2080) == 0;
    *(_BYTE *)(v1 + 2081) = 0;
    if ( !v3 )
    {
      WindowLongPtrW = GetWindowLongPtrW(*(HWND *)(v1 + 24), -20);
      SetWindowLongPtrW(*(HWND *)(v1 + 24), -20, WindowLongPtrW | 0x400000);
    }
  }
  return v2;
}
