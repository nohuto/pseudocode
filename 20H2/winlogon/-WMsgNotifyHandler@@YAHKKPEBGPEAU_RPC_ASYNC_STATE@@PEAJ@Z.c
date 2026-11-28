/*
 * XREFs of ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140037470
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003752C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_llS @ 0x1400886A0 (WPP_SF_llS.c)
 */

__int64 __fastcall WMsgNotifyHandler(
        unsigned int a1,
        int a2,
        const unsigned __int16 *a3,
        struct _RPC_ASYNC_STATE *a4,
        int *a5)
{
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+3Ch] [rbp-1Ch]
  __int64 v12; // [rsp+40h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (_DWORD)a3, a1, a2, (__int64)a3);
  }
  v9 = 0LL;
  v12 = 0LL;
  *a5 = 0;
  if ( a1 == 2 )
  {
    memset_0(&word_1400C7FF8, 0, 0x410uLL);
    StringCchCopyW(&word_1400C7FF8, 0x208uLL, a3);
    v11 = 0;
LABEL_5:
    v10 = a2;
    WlStateMachineSetSignal(8LL, (struct _StateMachineSignalData *)&v9);
    return 1LL;
  }
  if ( a1 == 4 )
  {
    memset_0(&word_1400C7FF8, 0, 0x410uLL);
    StringCchCopyW(&word_1400C7FF8, 0x208uLL, a3);
    v11 = 1;
    goto LABEL_5;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, a1);
  }
  return 1LL;
}
