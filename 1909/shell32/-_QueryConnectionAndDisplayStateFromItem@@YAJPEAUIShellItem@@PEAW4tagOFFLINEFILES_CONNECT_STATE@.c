/*
 * XREFs of ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023D670
 * Callers:
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x18023B618 (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x18023BB24 (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023D444 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1801EB9E4 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801EBDFC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EFB08 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801F05A8 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180234BCC (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall _QueryConnectionAndDisplayStateFromItem(
        struct IShellItem *a1,
        enum tagOFFLINEFILES_CONNECT_STATE *a2,
        enum tagOFFLINEFILES_OFFLINE_REASON *a3,
        int *a4)
{
  int v7; // ebx
  int Instance; // eax
  void *v9; // r14
  int v10; // esi
  volatile signed __int32 *v11; // rdi
  LPVOID pv; // [rsp+20h] [rbp-79h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-71h] BYREF
  void **v15; // [rsp+30h] [rbp-69h] BYREF
  __int64 v16; // [rsp+38h] [rbp-61h]
  LPVOID v17; // [rsp+40h] [rbp-59h]
  __int64 v18; // [rsp+48h] [rbp-51h]
  __m128i si128; // [rsp+50h] [rbp-49h]
  _DWORD v20[8]; // [rsp+60h] [rbp-39h]
  _QWORD v21[3]; // [rsp+80h] [rbp-19h] BYREF
  int v22; // [rsp+98h] [rbp-1h]
  int v23; // [rsp+9Ch] [rbp+3h]

  *a2 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
  *a3 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
  *a4 = 0;
  v7 = ConvertItemToUNCPath(a1, (char **)&pv);
  if ( v7 >= 0 )
  {
    v23 = -1;
    v21[0] = &CCscComTaskContext::`vftable';
    v21[1] = 0LL;
    v21[2] = 0LL;
    v22 = 0;
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v21, (__int64 *)&v14);
    v9 = pv;
    v7 = Instance;
    if ( Instance >= 0 )
    {
      v10 = 1;
      v16 = 0LL;
      v18 = 0LL;
      *(_QWORD *)v20 = 0LL;
      *(_QWORD *)&v20[3] = 0LL;
      v11 = v14;
      v15 = &CQueryCscPropertyInfoTask::`vftable';
      v17 = pv;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v20[5] = 1;
      v7 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v14, (__int64)&v15);
      if ( v7 >= 0 )
      {
        v7 = v16;
        *a2 = (enum tagOFFLINEFILES_CONNECT_STATE)si128.m128i_i32[1];
        *a3 = (enum tagOFFLINEFILES_OFFLINE_REASON)si128.m128i_i32[2];
        if ( v7 < 0 || !HIDWORD(v18) && !*(_QWORD *)&v20[1] )
          v10 = 0;
        *a4 = v10;
      }
      CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v11);
      CComTaskThread<CCscUiComTaskContext>::Release(v11);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
