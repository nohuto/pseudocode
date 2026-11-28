/*
 * XREFs of ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x18023D7AC
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023E220 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1801EB9E4 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801EBDFC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EFB08 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801F05A8 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180234BCC (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall _QueryConnectionStateFromItem(
        struct IShellItem *a1,
        enum tagOFFLINEFILES_CONNECT_STATE *a2,
        enum tagOFFLINEFILES_OFFLINE_REASON *a3)
{
  int v5; // ebx
  int Instance; // eax
  void *v7; // rsi
  volatile signed __int32 *v9; // [rsp+20h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  void **v11; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h]
  LPVOID v13; // [rsp+40h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-31h]
  __m128i si128; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+60h] [rbp-19h]
  __int64 v17; // [rsp+6Ch] [rbp-Dh]
  int v18; // [rsp+74h] [rbp-5h]
  _QWORD v19[3]; // [rsp+80h] [rbp+7h] BYREF
  int v20; // [rsp+98h] [rbp+1Fh]
  int v21; // [rsp+9Ch] [rbp+23h]

  *a2 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
  *a3 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
  v5 = ConvertItemToUNCPath(a1, (char **)&pv);
  if ( v5 >= 0 )
  {
    v21 = -1;
    v19[0] = &CCscComTaskContext::`vftable';
    v19[1] = 0LL;
    v19[2] = 0LL;
    v20 = 0;
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v19, (__int64 *)&v9);
    v7 = pv;
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v11 = &CQueryCscPropertyInfoTask::`vftable';
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v12 = 0LL;
      v13 = pv;
      v14 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 1;
      v5 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v9, (__int64)&v11);
      if ( v5 >= 0 )
      {
        v5 = v12;
        *a2 = (enum tagOFFLINEFILES_CONNECT_STATE)si128.m128i_i32[1];
        *a3 = (enum tagOFFLINEFILES_OFFLINE_REASON)si128.m128i_i32[2];
      }
      CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v9);
      CComTaskThread<CCscUiComTaskContext>::Release(v9);
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)v5;
}
