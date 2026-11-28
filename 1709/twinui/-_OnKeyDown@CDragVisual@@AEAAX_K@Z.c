/*
 * XREFs of ?_OnKeyDown@CDragVisual@@AEAAX_K@Z @ 0x18045A48C
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x180459B54 (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 *     ?_CommitPlacement@CDragVisual@@AEAAXXZ @ 0x180459B8C (-_CommitPlacement@CDragVisual@@AEAAXXZ.c)
 *     ?_OnMovePlacement@CDragVisual@@AEAAXW4PlaceModeKey@@@Z @ 0x18045A8FC (-_OnMovePlacement@CDragVisual@@AEAAXW4PlaceModeKey@@@Z.c)
 */

void __fastcall CDragVisual::_OnKeyDown(CDragVisual *this, unsigned __int64 wParam)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  PlaceModeKey v9; // edx

  if ( !this->_fDraggingMouse && !this->_fDraggingTouch && !this->_pointerIdDown )
  {
    v3 = wParam - 13;
    if ( !v3 )
      goto LABEL_17;
    v4 = v3 - 14;
    if ( !v4 )
    {
      CDragVisual::_CancelPlacement(this);
      return;
    }
    v5 = v4 - 5;
    if ( v5 )
    {
      v6 = v5 - 5;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 != 1 )
              return;
            v9 = Center;
          }
          else
          {
            v9 = Margin2;
          }
        }
        else
        {
          v9 = Left;
        }
      }
      else
      {
        v9 = Margin1;
      }
      CDragVisual::_OnMovePlacement(this, v9);
      CDragVisual::_ClearVisualFeedback(this);
      this->_fHasMovedWithKeyboard = 1;
    }
    else
    {
LABEL_17:
      CDragVisual::_CommitPlacement(this);
    }
  }
}
