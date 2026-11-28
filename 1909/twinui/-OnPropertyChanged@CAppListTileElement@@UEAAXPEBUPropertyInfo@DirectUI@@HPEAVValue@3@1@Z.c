/*
 * XREFs of ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802ACA30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180121D98 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013BD44 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18016E070 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x18016F36C (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1802A6068 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1802AC160 (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 */

void __fastcall CAppListTileElement::OnPropertyChanged(
        CAppListTileElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  char Bool; // di
  __int64 *v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v14; // r8
  const struct DirectUI::PropertyInfo *v15; // rax
  bool v16; // al
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+34h] [rbp-2Ch]
  unsigned __int16 *v19; // [rsp+40h] [rbp-20h] BYREF
  const unsigned __int16 *v20[3]; // [rsp+48h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))CAppListTileElement::PinnedProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    *(_BYTE *)(*((_QWORD *)this + 50) + 328LL) = Bool;
    v10 = (__int64 *)*((_QWORD *)this + 51);
    v11 = *v10;
    LOBYTE(v11) = Bool;
    (*(void (__fastcall **)(__int64 *, __int64))(*v10 + 48))(v10, v11);
    CRearrangeBehavior::SetEnabled(*((CRearrangeBehavior **)this + 52), Bool);
    v12 = StrToID(L"PinnedIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v12);
    DirectUI::Element::SetLayoutPos(Descendent, Bool != 0 ? 2 : -3);
    if ( Bool )
    {
      memset(v20, 0, sizeof(v20));
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x11FAu,
             v14,
             (const unsigned __int16 **)&v19,
             v17)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v20,
                  (__int64)v19,
                  v17[0]) >= 0 )
      {
        DirectUI::Element::SetAccItemStatus(this, v20[0]);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    }
    else
    {
      v15 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccItemStatusProp();
      DirectUI::Element::RemoveLocalValue(this, v15);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) )
  {
    if ( (unsigned int)CAppListTileElement::GetTileStyle(this) != 4
      && (unsigned int)CAppListTileElement::GetTileStyle(this) != 5
      && (unsigned int)CAppListTileElement::GetTileStyle(this) != 7 )
    {
      v19 = 0LL;
      v16 = DirectUI::Value::GetBool(a5);
      v18 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerTap((void **)&v19, this, 5 - v16, 0LL, 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v19);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
  {
    *((_BYTE *)this + 457) = 0;
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
