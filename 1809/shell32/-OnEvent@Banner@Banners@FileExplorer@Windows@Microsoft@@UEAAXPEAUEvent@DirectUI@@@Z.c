/*
 * XREFs of ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18054DD00
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x180011F94 (-NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180019258 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800C0860 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?SetColors@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18054E110 (-SetColors@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        DirectUI::Element **a2)
{
  DirectUI::Element *v4; // rbp
  unsigned __int16 ID; // bx
  unsigned int v6; // eax
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // bx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(char *); // [rsp+38h] [rbp+10h] BYREF

  v10 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( operator==(a2 + 1, &v10) && *((_DWORD *)a2 + 5) == 1 )
  {
    v4 = *a2;
    ID = DirectUI::Element::GetID(*a2);
    if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton") )
    {
      v6 = 3;
    }
    else
    {
      v7 = DirectUI::Element::GetID(v4);
      if ( v7 == (unsigned __int16)StrToID(L"BannerButton1") )
      {
        v6 = 4;
      }
      else
      {
        v8 = DirectUI::Element::GetID(v4);
        if ( v8 != (unsigned __int16)StrToID(L"BannerButton2") )
          goto LABEL_13;
        v6 = 5;
      }
    }
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility((__int64)this, v6, 2LL);
    *((_QWORD *)this + 26) = 0LL;
    *((_WORD *)this + 108) = 256;
    *((_BYTE *)this + 218) = 0;
    CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
      (__int64)this + 224,
      v9);
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( operator==(a2 + 1, &v10) )
      Microsoft::Windows::FileExplorer::Banners::Banner::SetColors(this);
  }
LABEL_13:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
