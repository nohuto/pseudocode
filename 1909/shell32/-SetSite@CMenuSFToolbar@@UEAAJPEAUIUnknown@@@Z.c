/*
 * XREFs of ?SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z @ 0x180522100
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z @ 0x180039EF0 (-SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::SetSite(CMenuSFToolbar *this, struct IUnknown *a2)
{
  int v3; // r9d
  unsigned int v4; // r8d
  int v5; // ecx

  v3 = CMenuToolbarBase::SetSite(this, a2);
  if ( v3 >= 0 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 4) + 304LL);
    *((_DWORD *)this - 4) &= 0xFFFF3FFF;
    *((_DWORD *)this + 28) ^= (*((_DWORD *)this + 28) ^ (v4 >> 21)) & 0x200;
    v5 = *((_DWORD *)this + 28) & 2;
    *((_DWORD *)this - 4) |= ((v5 << 7) | *((_DWORD *)this + 28) & 0x200) << 6;
    if ( v5 )
      *((_DWORD *)this - 32) |= 0x80u;
  }
  return (unsigned int)v3;
}
