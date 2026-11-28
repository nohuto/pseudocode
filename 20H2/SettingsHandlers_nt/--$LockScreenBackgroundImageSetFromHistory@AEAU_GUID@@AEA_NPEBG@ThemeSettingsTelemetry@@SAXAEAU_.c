/*
 * XREFs of ??$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEA_N$$QEAPEBG@Z @ 0x18011C594
 * Callers:
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18011BD00 (-SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801044DC (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

int __fastcall ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromHistory<_GUID &,bool &,unsigned short const *>(
        __int128 *a1,
        char *a2,
        const WCHAR **a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r10
  __int128 v8; // xmm0
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  char v13; // [rsp+38h] [rbp-29h] BYREF
  __int128 v14; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v15[32]; // [rsp+58h] [rbp-9h] BYREF
  __int128 *v16; // [rsp+78h] [rbp+17h]
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  char *v18; // [rsp+88h] [rbp+27h]
  __int64 v19; // [rsp+90h] [rbp+2Fh]
  const WCHAR *v20; // [rsp+98h] [rbp+37h]
  int v21; // [rsp+A0h] [rbp+3Fh]
  int v22; // [rsp+A4h] [rbp+43h]

  v6 = ThemeSettingsLogging::Provider();
  v7 = (__int64)v6;
  if ( *(_DWORD *)v6 > 5u )
  {
    LODWORD(v6) = 0;
    if ( (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v8 = *a1;
      v9 = *a3;
      v13 = *a2;
      v14 = v8;
      if ( v9 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v9[v10] );
        v11 = 2 * v10 + 2;
      }
      else
      {
        v9 = &pszDefault;
        v11 = 2;
      }
      v20 = v9;
      v18 = &v13;
      v21 = v11;
      v16 = &v14;
      v22 = 0;
      v19 = 1LL;
      v17 = 16LL;
      LODWORD(v6) = tlgWriteTransfer_EventWriteTransfer(
                      v7,
                      (unsigned __int8 *)dword_18032EA9E,
                      0LL,
                      0LL,
                      5u,
                      (PEVENT_DATA_DESCRIPTOR)v15);
    }
  }
  return (int)v6;
}
