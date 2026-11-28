/*
 * XREFs of ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z @ 0x18021A758
 * Callers:
 *     ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x18021AFB0 (-ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSoftLandingExperienceManager::IsKeyStrokeConsideredForLightDismiss(
        CSoftLandingExperienceManager *this,
        int a2)
{
  int v2; // r9d
  char v3; // r8
  int v4; // r9d

  v2 = *((_DWORD *)this + 102);
  v3 = 1;
  if ( v2 )
  {
    v4 = v2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        if ( a2 == 13 || a2 == 27 || a2 == 32 || a2 == 46 )
        {
          *((_DWORD *)this + 102) = 0;
          goto LABEL_19;
        }
LABEL_18:
        v3 = 0;
      }
    }
    else if ( (unsigned int)(a2 - 91) <= 1 && *((_DWORD *)this + 101) == 74
           || a2 == 74 && (unsigned int)(*((_DWORD *)this + 101) - 91) <= 1 )
    {
      *((_DWORD *)this + 102) = 2;
      goto LABEL_18;
    }
  }
  else if ( (unsigned int)(*((_DWORD *)this + 100) - 91) <= 1 && (a2 == 74 || (unsigned int)(a2 - 91) <= 1) )
  {
    *((_DWORD *)this + 102) = 1;
    goto LABEL_18;
  }
LABEL_19:
  *((_DWORD *)this + 101) = a2;
  return v3;
}
