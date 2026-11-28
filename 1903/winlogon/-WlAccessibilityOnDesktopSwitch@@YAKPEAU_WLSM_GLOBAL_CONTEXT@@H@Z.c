/*
 * XREFs of ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140007718
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400076C4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002CD60 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z @ 0x140007950 (-IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140008998 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14005B6B4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilityOnDesktopSwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // eax
  CMachine *v5; // rcx
  void *v6; // r10
  unsigned int v7; // ebx
  DWORD LastError; // eax
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int started; // eax
  void **v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+30h] [rbp-48h] BYREF
  _BYTE JobObjectInformation[40]; // [rsp+38h] [rbp-40h] BYREF
  int v16; // [rsp+60h] [rbp-18h]

  v14 = 1;
  v4 = IsSessionConfigEmpty(a1, &v14);
  if ( !v4 )
    goto LABEL_12;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v4);
LABEL_12:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v14 )
  {
    v6 = *(void **)(*((_QWORD *)a1 + 2) + 160LL);
    if ( !v6 )
      goto LABEL_6;
    if ( !QueryInformationJobObject(v6, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, 0LL) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_6:
        v7 = 0;
        if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v5 + 2), 97LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids);
LABEL_31:
          v5 = WPP_GLOBAL_Control;
          goto LABEL_32;
        }
        goto LABEL_32;
      }
      LastError = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, LastError);
LABEL_19:
      v5 = WPP_GLOBAL_Control;
      goto LABEL_6;
    }
    if ( !v16 )
      goto LABEL_19;
  }
  v9 = CSession::TerminateAtJob(*((CSession **)a1 + 2));
  if ( v9
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v9);
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v10, a2, v13);
  v7 = started;
  if ( !started )
  {
    v7 = 0;
    goto LABEL_31;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, started);
    goto LABEL_31;
  }
LABEL_32:
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v5 + 2), 100LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v7);
  return v7;
}
