/*
 * XREFs of ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z @ 0x18020F068
 * Callers:
 *     ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x18020F8C0 (-ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSoftLandingExperienceManager::IsKeyStrokeConsideredForLightDismiss(
        CSoftLandingExperienceManager *this,
        unsigned int key)
{
  CSoftLandingExperienceManager::KeyboardFilterState kbFilterState; // r9d
  char v3; // r8
  __int32 v4; // r9d

  kbFilterState = this->_kbFilterState;
  v3 = 1;
  if ( kbFilterState )
  {
    v4 = kbFilterState - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        if ( key == 13 || key == 27 || key == 32 || key == 46 )
        {
          this->_kbFilterState = FilterNone;
          goto LABEL_19;
        }
LABEL_18:
        v3 = 0;
      }
    }
    else if ( key - 91 <= 1 && this->_prevKeyUp == 74 || key == 74 && this->_prevKeyUp - 91 <= 1 )
    {
      this->_kbFilterState = FilterKeyboard;
      goto LABEL_18;
    }
  }
  else if ( this->_prevKeyDown - 91 <= 1 && (key == 74 || key - 91 <= 1) )
  {
    this->_kbFilterState = FilterHotKey;
    goto LABEL_18;
  }
LABEL_19:
  this->_prevKeyUp = key;
  return v3;
}
