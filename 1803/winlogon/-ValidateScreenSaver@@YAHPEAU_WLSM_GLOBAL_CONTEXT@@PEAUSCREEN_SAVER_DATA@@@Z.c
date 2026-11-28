/*
 * XREFs of ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x14002DC28
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002D8A4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall ValidateScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r15
  const wchar_t *v4; // rsi
  unsigned int v5; // edi
  __int64 v6; // rbx
  size_t v7; // rbx
  unsigned __int16 *v8; // rax
  CUser *v9; // rcx
  int v10; // eax
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int16 *v14; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v14 = 0LL;
  FilePart = 0LL;
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v6) );
    v7 = v6 + 1;
    v8 = (unsigned __int16 *)WLAlloc(2 * v7);
    v4 = v8;
    v14 = v8;
    if ( !v8 )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_17;
    }
    StringCchCopyW(v8, v7, *((size_t **)a2 + 1));
    v4[v7 - 1 - lstrlenW(Parameters)] = 0;
    v9 = (CUser *)*((_QWORD *)v3 + 3);
    if ( v9 )
    {
      v10 = CUser::ImpersonateUser(v9, 0);
      if ( v10 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_348957afe5083cea74b8201f2aff4ad4_Traceguids,
            v10);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, (LPCWSTR)v4, 0LL, 2u, &Buffer, &FilePart) )
    {
      v5 = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_348957afe5083cea74b8201f2aff4ad4_Traceguids,
          v4);
      }
    }
  }
LABEL_17:
  if ( *((_QWORD *)v3 + 3) )
    CUser::StopImpersonating(a1);
  if ( v4 )
    UHHeapFree(&v14);
  return v5;
}
