/*
 * XREFs of ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803DBB88
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803DC7A8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DAD48 (-_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803DB350 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803DBCC8 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x1803DBF64 (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DCE60 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803DD2D8 (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804719C0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

HRESULT __fastcall SharingUI::_EnumSharingTargets(SharingUI *this)
{
  HRESULT result; // eax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rdi
  SharingUI *v9; // rcx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned int cApps; // [rsp+48h] [rbp+10h] BYREF
  unsigned int cShortcuts; // [rsp+50h] [rbp+18h] BYREF
  DirectUI::Element *peTargetsContainer; // [rsp+58h] [rbp+20h] BYREF

  result = SharingUI::_GetExtensionsAndDataFormats(this);
  if ( result >= 0 )
  {
    v3 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    result = CDUIResourceManager::CreateElement(
               &g_SharingAndDevicesDUILifetimeManager,
               L"SharingTargetsContainer",
               0LL,
               Descendent,
               0LL,
               &peTargetsContainer);
    if ( result >= 0 )
    {
      if ( IsPPIEdition() )
      {
        v5 = StrToID(L"eFindMoreAppsLink");
        v6 = DirectUI::Element::FindDescendent(peTargetsContainer, v5);
        if ( v6 )
          DirectUI::Element::SetLayoutPos(v6, -3);
      }
      v7 = StrToID(L"eMainList");
      v8 = DirectUI::Element::FindDescendent(peTargetsContainer, v7);
      result = SharingUI::_EnumApplications(this, v8, (_GUID *)&cApps);
      if ( result >= 0 )
      {
        result = SharingUI::_EnumShortcuts(this, v8, &cShortcuts);
        if ( result >= 0 )
        {
          if ( cApps || cShortcuts )
          {
            result = SharingUI::_AddContextMenuBehavior(v9, v8);
            if ( result >= 0 )
            {
              v10 = StrToID(L"eDescription");
              v11 = DirectUI::Element::FindDescendent(peTargetsContainer, v10);
              SharingUI::_UpdateDescription(this, v11);
              return SharingUI::_TransitionContentTo(this, peTargetsContainer);
            }
          }
          else
          {
            return -2144927161;
          }
        }
      }
    }
  }
  return result;
}
