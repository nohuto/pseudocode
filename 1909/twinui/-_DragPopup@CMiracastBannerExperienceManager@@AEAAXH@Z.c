/*
 * XREFs of ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180209F7C
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x180209060 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209170 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMiracastBannerExperienceManager::_DragPopup(CMiracastBannerExperienceManager *this, int a2)
{
  int v2; // r10d
  int v4; // r9d
  int v5; // edx
  int v6; // ecx
  __int128 v7; // xmm0
  int v8; // eax
  __int128 v9; // xmm0
  __int128 v10; // [rsp+0h] [rbp-10h]

  v2 = *((_DWORD *)this + 60);
  v4 = *((_DWORD *)this + 84);
  if ( a2 >= v2 )
  {
    v6 = *((_DWORD *)this + 86);
    if ( v4 + a2 < v6 )
    {
      v5 = a2 - v2;
      v4 += v5;
    }
    else
    {
      v5 = v6 - v4;
      v4 = v6;
    }
  }
  else
  {
    v5 = 0;
  }
  DWORD1(v10) = *((_DWORD *)this + 69);
  HIDWORD(v10) = *((_DWORD *)this + 71);
  LODWORD(v10) = v5;
  DWORD2(v10) = v4;
  v7 = v10;
  DWORD1(v10) = *((_DWORD *)this + 73);
  HIDWORD(v10) = *((_DWORD *)this + 75);
  v8 = v4 - *((_DWORD *)this + 83);
  LODWORD(v10) = v5;
  DWORD2(v10) = v5 + *((_DWORD *)this + 82);
  *((_OWORD *)this + 17) = v7;
  v9 = v10;
  LODWORD(v10) = v8;
  DWORD1(v10) = *((_DWORD *)this + 77);
  HIDWORD(v10) = *((_DWORD *)this + 79);
  *((_OWORD *)this + 18) = v9;
  DWORD2(v10) = v4;
  *((_OWORD *)this + 19) = v10;
}
