/*
 * XREFs of ?GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x18054B410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z @ 0x1805465F0 (-GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z.c)
 */

void __fastcall CMenuSFToolbar::GetSize(CMenuSFToolbar *this, struct tagSIZE *a2)
{
  LONG cx; // ebp
  int v4; // ecx
  LONG v6; // esi
  int v7; // eax
  int v8; // eax

  cx = a2->cx;
  v4 = *((_DWORD *)this + 42);
  if ( v4 > 1 )
    cx /= v4;
  CMenuToolbarBase::GetSize(this, a2);
  v6 = a2->cx;
  if ( a2->cx <= cx )
    v6 = cx;
  v7 = SendMessageW(*((HWND *)this - 17), 0x428u, 0LL, 0LL);
  *((_DWORD *)this + 42) = v7;
  if ( v7 > 1 )
    v8 = a2->cx / v7;
  else
    v8 = v6;
  *((_DWORD *)this - 8) = v8;
  a2->cx = v6;
  if ( (*((_DWORD *)this + 30) & 0x10008) == 0x10008 )
    a2->cy = 0;
}
