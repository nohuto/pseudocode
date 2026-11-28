/*
 * XREFs of ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140073120
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400368D8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x14006E630 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14007F414 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 */

void __fastcall WLGeneric_CloudPasswordExpiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  CMachine *v2; // rcx
  int v3; // ebx
  NTSTATUS PwdResetInfo; // eax
  int v5; // eax
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  struct _FILETIME v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 *v12; // [rsp+78h] [rbp+20h] BYREF

  v10 = -1;
  v1 = *((_QWORD *)a1 + 1);
  v8 = 0LL;
  v12 = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF9u, (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)(v1 + 32) )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(*(CUser **)(v1 + 32), &v8, &v12);
    v5 = RtlNtStatusToDosError(PwdResetInfo);
    v3 = v5;
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v7 = 251;
    }
    else
    {
      v5 = WlRemindersDisplay(10, (unsigned __int16 *)&v10, v12, 0);
      v3 = v5;
      if ( !v5 )
        goto LABEL_21;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v7 = 252;
    }
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids, v5);
    goto LABEL_21;
  }
  v3 = 1168;
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 2u )
    WPP_SF_(*((_QWORD *)v2 + 2), 0xFAu, (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
LABEL_21:
  if ( (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x400000000000LL) != 0
    && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
  {
    v9 = v3;
    v11 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1400C2758,
      byte_1400A9015,
      0LL,
      0LL,
      (__int64)&v11,
      (__int64)&v9);
  }
}
