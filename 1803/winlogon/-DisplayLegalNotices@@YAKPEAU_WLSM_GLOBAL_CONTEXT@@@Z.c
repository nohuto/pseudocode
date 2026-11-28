/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140049CCC
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A480 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x140049F78 (-GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14005230C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int LegalNotices; // edi
  CMachine *v2; // rcx
  unsigned __int16 v3; // dx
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
    goto LABEL_17;
  LegalNotices = GetLegalNotices(
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                   (struct _LEGALINFO *)&v6);
  if ( LegalNotices )
  {
    LegalNotices = GetLegalNotices(
                     L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                     (struct _LEGALINFO *)&v6);
    if ( LegalNotices )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v3 = 62;
        goto LABEL_7;
      }
    }
    else
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v3 = 61;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v3 = 60;
LABEL_7:
      WPP_SF_(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
LABEL_17:
      v2 = WPP_GLOBAL_Control;
    }
  }
  if ( LegalNotices )
  {
    v4 = 0;
  }
  else
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      {
        WPP_SF_S(*((_QWORD *)v2 + 2), 0x3Fu, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids, v7);
        v2 = WPP_GLOBAL_Control;
      }
      if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_S(*((_QWORD *)v2 + 2), 0x40u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids, v6);
    }
    v8 = 0uLL;
    v9 = 0LL;
    v10 = 0uLL;
    v11 = 0LL;
    ToSetTimeout(0x1D4C0u, (__int64)&v10);
    v4 = WlDisplayMessage(v7, v6, 0, &v12);
    if ( !v4 && v12 != 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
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
