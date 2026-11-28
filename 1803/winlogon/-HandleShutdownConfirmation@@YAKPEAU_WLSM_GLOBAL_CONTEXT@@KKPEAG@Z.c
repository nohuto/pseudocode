/*
 * XREFs of ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14004FE34
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004F5D4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140050300 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x1400523BC (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 */

__int64 __fastcall HandleShutdownConfirmation(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  unsigned __int8 v4; // r15
  int i; // r14d
  CUser *v10; // rcx
  unsigned int v11; // ebx
  CUser *v12; // rcx
  BOOL IsBoundToConsole; // eax
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h]
  unsigned int v17; // [rsp+A0h] [rbp+30h] BYREF

  v17 = 0;
  v4 = 0;
  for ( i = 0; ; i = 1 )
  {
    v10 = (CUser *)*((_QWORD *)a1 + 3);
    if ( !v10 )
      goto LABEL_5;
    v11 = CUser::ImpersonateUser(v10, 1);
    if ( v11 )
      break;
    v4 = 1;
LABEL_5:
    v11 = InternalInitiateShutdown(v4, a2, a3, a4, 0);
    if ( *((_QWORD *)a1 + 3) )
      CUser::StopImpersonating(v12);
    if ( i || v11 != 1191 )
      return v11;
    IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)a1 + 2));
    v15 = 0uLL;
    v16 = 0LL;
    ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v15);
    WlDisplayMessageByResourceId(0x3E8u, (a2 & 4 | 0x12C8) >> 2, 0x104u, &v17, *((struct CUser **)a1 + 3));
    ToResetTimeout();
    if ( v17 != 6 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids,
          v17);
      }
      return 1223;
    }
    a2 |= 1u;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids, v11);
  }
  return v11;
}
