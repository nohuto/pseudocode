/*
 * XREFs of ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18016E300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180121654 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x18016EBDC (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x18016FDA8 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1804251A8 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct AutoPlayTile **a3)
{
  struct DirectUI::IClassInfo *v5; // rbx
  struct AutoPlayTile *v6; // rbx
  bool v7; // zf
  DirectUI::Element *v8; // rcx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v11; // r9
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  int v20; // edx
  DirectUI::Element *v21; // rcx
  __int64 (__fastcall *v22)(char *); // [rsp+40h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v22 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v22)
    || (v22 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a3 + 1, &v22)) )
  {
    v5 = AutoPlayTile::s_pClassInfo;
    if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct AutoPlayTile *))(*(_QWORD *)*a3 + 280LL))(*a3) == v5 )
    {
      v6 = *a3;
      v7 = *((_DWORD *)*a3 + 98) == 0;
      *((_DWORD *)*a3 + 99) = 1;
      if ( v7 )
      {
        CAutoPlayHandlerChooser::SelectTile((CAutoPlayHandlerChooser *)this, v6);
      }
      else
      {
        LODWORD(v22) = 0;
        v8 = this[26];
        if ( !v8
          || (*(int (__fastcall **)(DirectUI::Element *, __int64 (__fastcall **)(char *)))(*(_QWORD *)v8 + 352LL))(
               v8,
               &v22) >= 0 )
        {
          DirectUI::Element::SetEnabled(v6, 0);
          v9 = StrToID(L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(this[29], v9);
          if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 9981LL, &pv, v11) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
            v12 = StrToID(L"eRecommendedGroupTitle");
            v13 = DirectUI::Element::FindDescendent(this[29], v12);
            if ( v13 )
            {
              DirectUI::Element::SetLayoutPos(v13, -3);
              v14 = StrToID(L"eOtherGroupTitle");
              v15 = DirectUI::Element::FindDescendent(this[29], v14);
              if ( v15 )
              {
                DirectUI::Element::SetLayoutPos(v15, -3);
                v16 = StrToID(L"eOtherGroupItems");
                v17 = DirectUI::Element::FindDescendent(this[29], v16);
                if ( v17 )
                {
                  DirectUI::Element::SetLayoutPos(v17, -3);
                  v18 = StrToID(L"eGeneralGroupItems");
                  v19 = DirectUI::Element::FindDescendent(this[29], v18);
                  if ( v19 )
                  {
                    DirectUI::Element::SetLayoutPos(v19, -3);
                    *((_DWORD *)this + 81) = 0;
                    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v20);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          v21 = this[26];
          if ( v21 )
            (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v21 + 360LL))(v21, (unsigned int)v22);
        }
      }
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
