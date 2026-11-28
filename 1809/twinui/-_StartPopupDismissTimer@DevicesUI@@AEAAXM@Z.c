/*
 * XREFs of ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18044098C
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18043F5A8 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x180441054 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1800F8BE0 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800F9CF8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_10b35170a084e1fd081d981a196d1358___ @ 0x18043CC90 (DirectUI--SimpleTimer--SetHandler__lambda_10b35170a084e1fd081d981a196d1358___.c)
 *     WPP_SF_g @ 0x180441744 (WPP_SF_g.c)
 */

void __fastcall DevicesUI::_StartPopupDismissTimer(DevicesUI *this, float a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rbx
  void **v6; // rsi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 93);
  if ( v2 )
    goto LABEL_9;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = LODWORD(a2);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (void **)*((_QWORD *)this + 93);
  *((_QWORD *)this + 93) = 0LL;
  if ( v6 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v6);
    operator delete(v6[1]);
    operator delete(v6);
  }
  *((_QWORD *)this + 93) = v5;
  if ( v5 )
  {
    v7 = *((_QWORD *)this + 67);
    DirectUI::SimpleTimer::SetHandler__lambda_10b35170a084e1fd081d981a196d1358___(v5, &v7);
    v2 = *((_QWORD *)this + 93);
    if ( v2 )
    {
LABEL_9:
      *(float *)(v2 + 16) = a2;
      DirectUI::SimpleTimer::DelayedStart(
        *((DirectUI::SimpleTimer **)this + 93),
        *(float *)(*((_QWORD *)this + 93) + 16LL));
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_g(*((_QWORD *)WPP_GLOBAL_Control + 12));
      }
    }
  }
}
