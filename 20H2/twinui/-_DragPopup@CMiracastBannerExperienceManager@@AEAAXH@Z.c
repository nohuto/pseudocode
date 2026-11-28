/*
 * XREFs of ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x1801EEB74
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1801EDC50 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1801EDD60 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMiracastBannerExperienceManager::_DragPopup(CMiracastBannerExperienceManager *this, int a2)
{
  int v2; // r10d
  int v4; // edx
  int v6; // r8d
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // edx

  v2 = *((_DWORD *)this + 84);
  v4 = *((_DWORD *)this + 60);
  if ( a2 >= v4 )
  {
    v7 = *((_DWORD *)this + 86);
    if ( v2 + a2 < v7 )
    {
      v6 = a2 - v4;
      v2 += v6;
    }
    else
    {
      v6 = v7 - v2;
      v2 = v7;
    }
  }
  else
  {
    v6 = 0;
  }
  v8 = *((_DWORD *)this + 69);
  v9 = *((_DWORD *)this + 71);
  *((_DWORD *)this + 68) = v6;
  *((_DWORD *)this + 69) = v8;
  *((_DWORD *)this + 70) = v2;
  *((_DWORD *)this + 71) = v9;
  v10 = *((_DWORD *)this + 73);
  v11 = v6 + *((_DWORD *)this + 82);
  v12 = *((_DWORD *)this + 75);
  *((_DWORD *)this + 72) = v6;
  *((_DWORD *)this + 73) = v10;
  *((_DWORD *)this + 74) = v11;
  *((_DWORD *)this + 75) = v12;
  v13 = *((_DWORD *)this + 77);
  v14 = *((_DWORD *)this + 79);
  *((_DWORD *)this + 76) = v2 - *((_DWORD *)this + 83);
  *((_DWORD *)this + 77) = v13;
  *((_DWORD *)this + 78) = v2;
  *((_DWORD *)this + 79) = v14;
}
