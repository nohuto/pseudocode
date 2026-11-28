/*
 * XREFs of ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006B9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400339C4 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x1400765D4 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 */

void __fastcall WLGeneric_CloudPasswordExpiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  CMachine *v2; // rcx
  NTSTATUS PwdResetInfo; // eax
  int v4; // eax
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // [rsp+30h] [rbp-78h] BYREF
  int v8; // [rsp+34h] [rbp-74h] BYREF
  __int64 v9; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int16 *v10; // [rsp+40h] [rbp-68h] BYREF
  struct _FILETIME v11; // [rsp+48h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 *v13; // [rsp+70h] [rbp-38h]
  int v14; // [rsp+78h] [rbp-30h]
  int v15; // [rsp+7Ch] [rbp-2Ch]
  int *v16; // [rsp+80h] [rbp-28h]
  int v17; // [rsp+88h] [rbp-20h]
  int v18; // [rsp+8Ch] [rbp-1Ch]

  v7 = 0;
  v8 = -1;
  v1 = *((_QWORD *)a1 + 1);
  v11 = 0LL;
  v10 = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF2u, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)(v1 + 32) )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(*(CUser **)(v1 + 32), &v11, &v10);
    v4 = RtlNtStatusToDosError(PwdResetInfo);
    v7 = v4;
    if ( v4 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v6 = 244;
    }
    else
    {
      v4 = WlRemindersDisplay(10, (unsigned __int16 *)&v8, v10, 0);
      v7 = v4;
      if ( !v4 )
        goto LABEL_21;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v6 = 245;
    }
    WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v4);
    goto LABEL_21;
  }
  v7 = 1168;
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 2u )
    WPP_SF_(*((_QWORD *)v2 + 2), 0xF3u, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
LABEL_21:
  if ( hProvider > 5u
    && (qword_1400B2710 & 0x400000000000LL) != 0
    && (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
  {
    v9 = 0x1000000LL;
    v13 = &v9;
    v14 = 8;
    v15 = 0;
    v16 = &v7;
    v17 = 4;
    v18 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14009A9BA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
