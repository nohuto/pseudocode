/*
 * XREFs of ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x180264C6C
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180265810 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x18020E774 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x18020EC04 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180212B78 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18021368C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18025B614 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _QueryConnectionStateFromItem(
        struct IShellItem *a1,
        enum tagOFFLINEFILES_CONNECT_STATE *a2,
        enum tagOFFLINEFILES_OFFLINE_REASON *a3)
{
  int Instance; // ebx
  void *v6; // rsi
  volatile signed __int32 *v8; // [rsp+20h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  void **v10; // [rsp+30h] [rbp-49h] BYREF
  __int64 v11; // [rsp+38h] [rbp-41h]
  LPVOID v12; // [rsp+40h] [rbp-39h]
  __int64 v13; // [rsp+48h] [rbp-31h]
  __m128i si128; // [rsp+50h] [rbp-29h]
  __int64 v15; // [rsp+60h] [rbp-19h]
  __int64 v16; // [rsp+6Ch] [rbp-Dh]
  int v17; // [rsp+74h] [rbp-5h]
  _QWORD v18[3]; // [rsp+80h] [rbp+7h] BYREF
  int v19; // [rsp+98h] [rbp+1Fh]
  int v20; // [rsp+9Ch] [rbp+23h]

  *a2 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
  *a3 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
  Instance = ConvertItemToUNCPath(a1, (char **)&pv);
  if ( Instance >= 0 )
  {
    v18[0] = &CCscComTaskContext::`vftable';
    v18[1] = 0LL;
    v18[2] = 0LL;
    v19 = 0;
    v20 = -1;
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v18, (__int64 *)&v8);
    v6 = pv;
    if ( Instance >= 0 )
    {
      v11 = 0LL;
      v10 = &CQueryCscPropertyInfoTask::`vftable';
      v12 = pv;
      v13 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v15 = 0LL;
      v16 = 0LL;
      v17 = 1;
      Instance = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v8, (__int64)&v10);
      if ( Instance >= 0 )
      {
        *a2 = (enum tagOFFLINEFILES_CONNECT_STATE)si128.m128i_i32[1];
        *a3 = (enum tagOFFLINEFILES_OFFLINE_REASON)si128.m128i_i32[2];
        Instance = v11;
      }
      CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v8);
      CComTaskThread<CCscUiComTaskContext>::Release(v8);
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)Instance;
}
