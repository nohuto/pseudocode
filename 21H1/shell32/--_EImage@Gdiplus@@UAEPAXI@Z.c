/*
 * XREFs of ??_EImage@Gdiplus@@UAEPAXI@Z @ 0x698A60F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

Gdiplus::Image *__thiscall Gdiplus::Image::`vector deleting destructor'(Gdiplus::Image *this, char a2)
{
  int v4; // [esp-4h] [ebp-8h]

  v4 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &Gdiplus::Image::`vftable';
  GdipDisposeImage(v4);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      __empty_global_delete(this, 0x10u);
    else
      GdipFree(this);
  }
  return this;
}
