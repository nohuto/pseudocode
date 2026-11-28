/*
 * XREFs of ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x140078254
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140077EA0 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003811C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x1400643B0 (WPP_SF_SD.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14007FF3C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 */

__int64 __fastcall ValidateScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r13
  const char *v4; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // r14
  size_t v8; // r14
  char *v9; // rax
  CUser *v10; // rcx
  int v11; // eax
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  char *v15; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v15 = 0LL;
  FilePart = 0LL;
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v7) );
    v8 = v7 + 1;
    v9 = (char *)WLAlloc(2 * v8);
    v4 = v9;
    v15 = v9;
    if ( !v9 )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_19;
    }
    StringCchCopyW((unsigned __int16 *)v9, v8, *((size_t **)a2 + 1));
    do
      ++v6;
    while ( *((_WORD *)&Parameters + v6) );
    *(_WORD *)&v4[2 * v8 - 2 + -2 * v6] = 0;
    v10 = (CUser *)*((_QWORD *)v3 + 4);
    if ( v10 )
    {
      v11 = CUser::ImpersonateUser(v10, 0);
      if ( v11 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_135b4137ed82347be5808d07e888bfed_Traceguids,
            v11);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, (LPCWSTR)v4, 0LL, 2u, &Buffer, &FilePart) )
    {
      v5 = 0;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_135b4137ed82347be5808d07e888bfed_Traceguids,
          v4);
      }
    }
  }
LABEL_19:
  if ( *((_QWORD *)v3 + 4) )
    CUser::StopImpersonating(a1);
  if ( v4 )
    UHHeapFree((LPVOID *)&v15);
  return v5;
}
