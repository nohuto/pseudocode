/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140027BE4
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027B70 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x140027D20 (-GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14002B530 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400688E4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int LegalNotices; // edi
  CSession *v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // edi
  unsigned __int16 *v6; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h]
  unsigned int v12; // [rsp+88h] [rbp+10h] BYREF

  LegalNotices = 87;
  v12 = 2;
  v6 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3 )
    goto LABEL_18;
  LegalNotices = GetLegalNotices(
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                   (struct _LEGALINFO *)&v6);
  if ( !LegalNotices )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_19;
    }
    v3 = 57LL;
LABEL_11:
    WPP_SF_(*((_QWORD *)v2 + 2), v3, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
LABEL_18:
    v2 = WPP_GLOBAL_Control;
    goto LABEL_19;
  }
  LegalNotices = GetLegalNotices(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", (struct _LEGALINFO *)&v6);
  if ( !LegalNotices )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_19;
    }
    v3 = 58LL;
    goto LABEL_11;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v3 = 59LL;
    goto LABEL_11;
  }
LABEL_19:
  if ( LegalNotices )
  {
    v4 = 0;
  }
  else
  {
    if ( v2 != (CSession *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      {
        WPP_SF_S(*((_QWORD *)v2 + 2), 60LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, v7);
        v2 = WPP_GLOBAL_Control;
      }
      if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_S(*((_QWORD *)v2 + 2), 61LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, v6);
    }
    v8 = 0uLL;
    v9 = 0LL;
    v10 = 0uLL;
    v11 = 0LL;
    ToSetTimeout(120000LL, &v10);
    v4 = WlDisplayMessage(v7, v6, 0, &v12);
    if ( !v4 && v12 != 1 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
      }
      v4 = 1223;
    }
    ToResetTimeout();
  }
  if ( v6 )
    UHHeapFree(&v6);
  if ( v7 )
    UHHeapFree(&v7);
  return v4;
}
