/*
 * XREFs of ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A8110
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180121654 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A76E0 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall ProgressTile::OnEvent(ProgressTile *this, struct DirectUI::Event *a2)
{
  __int64 v4; // r8
  unsigned __int16 ID; // bx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall *v7)(char *); // [rsp+58h] [rbp+10h] BYREF

  v7 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v7) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) == *((_DWORD *)this + 118) )
    {
      *((_DWORD *)this + 118) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_RunningShareEntry_Expand, v4);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  else
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a2 + 1, &v7) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"eErrorCancel") )
      {
        *((_BYTE *)a2 + 16) = 1;
        v6[2] = 0LL;
        v6[3] = 0LL;
        v6[1] = ProgressTile::Canceled;
        v6[0] = this;
        DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v6, 1, 0);
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    AnimatedTouchButton::OnEvent(this, a2);
}
