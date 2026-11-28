/*
 * XREFs of ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x1801F18DC
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1801F0E20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1801F0F20 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMiracastBannerExperienceManager::_DragPopup(CMiracastBannerExperienceManager *this, int a2)
{
  int v2; // r10d
  int v4; // ecx
  int v5; // edx
  int v6; // r9d
  int v7; // ecx
  __int128 v8; // xmm0
  int v9; // eax
  __int128 v10; // [rsp+0h] [rbp-18h]

  v2 = *((_DWORD *)this + 77);
  v4 = *((_DWORD *)this + 73);
  if ( a2 >= v2 )
  {
    v6 = *((_DWORD *)this + 75);
    if ( v4 + a2 < v6 )
    {
      v5 = a2 - v2;
      v4 += v5;
    }
    else
    {
      v5 = v6 - v4;
      v4 = *((_DWORD *)this + 75);
    }
  }
  else
  {
    v5 = 0;
  }
  DWORD1(v10) = *((_DWORD *)this + 63);
  HIDWORD(v10) = *((_DWORD *)this + 65);
  DWORD2(v10) = v4;
  v7 = *((_DWORD *)this + 72);
  LODWORD(v10) = v5;
  v8 = v10;
  DWORD1(v10) = *((_DWORD *)this + 67);
  v9 = *((_DWORD *)this + 69);
  *(_OWORD *)((char *)this + 248) = v8;
  LODWORD(v10) = v5;
  DWORD2(v10) = v5 + v7;
  HIDWORD(v10) = v9;
  *(_OWORD *)((char *)this + 264) = v10;
}
