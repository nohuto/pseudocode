/*
 * XREFs of ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180003760
 * Callers:
 *     ?ServiceHandler@CServiceModule@@SAKKKPEAX0@Z @ 0x180003740 (-ServiceHandler@CServiceModule@@SAKKKPEAX0@Z.c)
 * Callees:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x1800150E0 (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x180019F3C (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?_StopServiceAsync@CServiceModule@@AEAAHXZ @ 0x18001C2F8 (-_StopServiceAsync@CServiceModule@@AEAAHXZ.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 *     WPP_SF_sL @ 0x18001D8EC (WPP_SF_sL.c)
 */

__int64 __fastcall CServiceModule::HandlerEx(CServiceModule *this, int a2, unsigned int a3, _DWORD *a4)
{
  CServiceModule *v7; // rbx
  int v8; // edi
  _SLIST_ENTRY *v9; // rax
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // eax
  CServiceModule *v16; // rcx

  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      88LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::HandlerEx");
    v7 = WPP_GLOBAL_Control;
  }
  if ( a2 == 14 )
  {
    if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)v7 + 2),
        93,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::HandlerEx",
        a3);
      v7 = WPP_GLOBAL_Control;
    }
    v8 = a4[1];
    v9 = (_SLIST_ENTRY *)_aligned_malloc(0x30uLL, 0x10uLL);
    if ( v9 )
    {
      LODWORD(v9[1].Next) = 14;
      v9[2].Next = 0LL;
      HIDWORD(v9[1].Next) = a3;
      *((_DWORD *)&v9[1].Next + 2) = v8;
      InterlockedPushEntrySList(&ListHead, v9);
      SetEvent(hEvent);
LABEL_10:
      v7 = WPP_GLOBAL_Control;
      goto LABEL_11;
    }
  }
  else
  {
    v11 = a2 - 1;
    if ( !v11 )
    {
      if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)v7 + 2),
          92LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 3u);
      CServiceModule::_StopServiceAsync(v16);
      goto LABEL_10;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)v7 + 2),
          90LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 7u);
      goto LABEL_10;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)v7 + 2),
          91LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4u);
      goto LABEL_10;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)v7 + 2),
          89LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, dword_180037D04);
      goto LABEL_10;
    }
    if ( v14 != 7 )
      goto LABEL_11;
    v15 = CServiceModule::AddScmEvent((CServiceModule *)&_Module, 0xBu, a3, 0xFFFFFFFF, 0LL);
    v7 = WPP_GLOBAL_Control;
    if ( v15 >= 0 )
      goto LABEL_11;
  }
  if ( v7 == (CServiceModule *)&WPP_GLOBAL_Control )
    return 1LL;
  if ( (*((_BYTE *)v7 + 28) & 4) != 0 )
  {
    WPP_SF_sL(*((_QWORD *)v7 + 2));
    goto LABEL_10;
  }
LABEL_11:
  if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v7 + 2),
      95LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::HandlerEx");
  return 1LL;
}
