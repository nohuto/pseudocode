/*
 * XREFs of ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x18018DFA4
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801932E0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801936F8 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_ForwardMenuMessages(
        CDefView *this,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        int *a7)
{
  unsigned int v7; // r10d
  __int64 v8; // rcx

  if ( (unsigned int)(a2 - 30977) > 0x1FE )
  {
    if ( (unsigned int)(a2 - 30464) > 0x200 )
    {
      v7 = -2147467259;
      if ( a7 )
        *a7 = 0;
    }
    else
    {
      v7 = 0;
      if ( a7 )
        *a7 = 1;
      if ( (unsigned int)(a2 - 30971) > 5 )
      {
        v8 = *((_QWORD *)this + 71);
        return (unsigned int)SHForwardContextMenuMsg(v8, a3, a4, a5, a6, 1);
      }
    }
  }
  else
  {
    v7 = 0;
    if ( a7 )
      *a7 = 1;
    if ( (unsigned int)(a2 - 31482) > 5 )
    {
      v8 = *((_QWORD *)this + 72);
      return (unsigned int)SHForwardContextMenuMsg(v8, a3, a4, a5, a6, 1);
    }
  }
  return v7;
}
