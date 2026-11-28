/*
 * XREFs of ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x18012AC94
 * Callers:
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180127BC0 (-SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801044DC (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

int __fastcall ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
        __int128 *a1,
        char *a2,
        const WCHAR **a3,
        const WCHAR **a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  int v10; // r11d
  const WCHAR *v11; // r8
  __int128 v12; // xmm0
  const WCHAR *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // r9d
  char v18; // [rsp+38h] [rbp-39h] BYREF
  __int128 v19; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v20[32]; // [rsp+58h] [rbp-19h] BYREF
  __int128 *v21; // [rsp+78h] [rbp+7h]
  __int64 v22; // [rsp+80h] [rbp+Fh]
  char *v23; // [rsp+88h] [rbp+17h]
  __int64 v24; // [rsp+90h] [rbp+1Fh]
  const WCHAR *v25; // [rsp+98h] [rbp+27h]
  int v26; // [rsp+A0h] [rbp+2Fh]
  int v27; // [rsp+A4h] [rbp+33h]
  const WCHAR *v28; // [rsp+A8h] [rbp+37h]
  int v29; // [rsp+B0h] [rbp+3Fh]
  int v30; // [rsp+B4h] [rbp+43h]

  v8 = ThemeSettingsLogging::Provider();
  v9 = (__int64)v8;
  if ( *(_DWORD *)v8 > 5u )
  {
    LODWORD(v8) = 0;
    if ( (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x200000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v10 = 2;
      v11 = *a4;
      v12 = *a1;
      v13 = *a3;
      v18 = *a2;
      v14 = -1LL;
      v19 = v12;
      if ( v11 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( v11[v15] );
        v16 = 2 * v15 + 2;
      }
      else
      {
        v11 = &pszDefault;
        v16 = 2;
      }
      v28 = v11;
      v29 = v16;
      v30 = 0;
      if ( v13 )
      {
        do
          ++v14;
        while ( v13[v14] );
        v10 = 2 * v14 + 2;
      }
      else
      {
        v13 = &pszDefault;
      }
      v25 = v13;
      v23 = &v18;
      v26 = v10;
      v21 = &v19;
      v27 = 0;
      v24 = 1LL;
      v22 = 16LL;
      LODWORD(v8) = tlgWriteTransfer_EventWriteTransfer(
                      v9,
                      (unsigned __int8 *)dword_180330554,
                      0LL,
                      0LL,
                      6u,
                      (PEVENT_DATA_DESCRIPTOR)v20);
    }
  }
  return (int)v8;
}
