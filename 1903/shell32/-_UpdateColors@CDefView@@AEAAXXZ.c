/*
 * XREFs of ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18007C324
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18006E6B8 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x18007092C (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_UpdateColors(struct IViewSettings **this)
{
  unsigned int v1; // eax
  struct IViewSettings **v2; // rdx

  if ( ((_DWORD)this[100] & 0x1000) == 0 )
  {
    v1 = 0;
    v2 = this + 102;
    do
    {
      ++v1;
      *(_DWORD *)v2 = -1879048193;
      v2 = (struct IViewSettings **)((char *)v2 + 4);
    }
    while ( v1 < 2 );
  }
  CDefView::_SetViewColors(this);
}
