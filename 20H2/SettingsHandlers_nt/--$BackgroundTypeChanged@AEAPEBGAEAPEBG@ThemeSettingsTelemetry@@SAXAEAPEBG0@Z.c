/*
 * XREFs of ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x18010C43C
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180106170 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801044DC (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

int __fastcall ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        const WCHAR **a1,
        const WCHAR **a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  const WCHAR *v6; // r8
  __int64 v7; // rax
  const WCHAR *v8; // rdx
  int v9; // r9d
  __int64 v10; // r10
  int v11; // r10d
  _BYTE v13[32]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v14; // [rsp+50h] [rbp-38h]
  int v15; // [rsp+58h] [rbp-30h]
  int v16; // [rsp+5Ch] [rbp-2Ch]
  const WCHAR *v17; // [rsp+60h] [rbp-28h]
  int v18; // [rsp+68h] [rbp-20h]
  int v19; // [rsp+6Ch] [rbp-1Ch]

  v4 = ThemeSettingsLogging::Provider();
  v5 = (__int64)v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    LODWORD(v4) = 0;
    if ( (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v5 + 24) & 0x400000000000LL) == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a2;
      v7 = -1LL;
      v8 = *a1;
      v9 = 2;
      if ( *a2 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v6[v10] );
        v11 = 2 * v10 + 2;
      }
      else
      {
        v6 = &pszDefault;
        v11 = 2;
      }
      v17 = v6;
      v18 = v11;
      v19 = 0;
      if ( v8 )
      {
        do
          ++v7;
        while ( v8[v7] );
        v9 = 2 * v7 + 2;
      }
      else
      {
        v8 = &pszDefault;
      }
      v14 = v8;
      v15 = v9;
      v16 = 0;
      LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                      v5,
                      (unsigned __int8 *)dword_18032BCD6,
                      0LL,
                      0LL,
                      4u,
                      (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
  return (int)v4;
}
