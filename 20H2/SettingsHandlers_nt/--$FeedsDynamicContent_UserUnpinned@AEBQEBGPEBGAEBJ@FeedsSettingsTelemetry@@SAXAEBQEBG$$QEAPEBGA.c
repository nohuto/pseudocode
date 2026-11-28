/*
 * XREFs of ??$FeedsDynamicContent_UserUnpinned@AEBQEBGPEBGAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG$$QEAPEBGAEBJ@Z @ 0x180186060
 * Callers:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x180184F24 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18017E890 (-Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

int __fastcall FeedsSettingsTelemetry::FeedsDynamicContent_UserUnpinned<unsigned short const * const &,unsigned short const *,long const &>(
        __int64 a1,
        const WCHAR **a2,
        int *a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r10
  __int64 v7; // rcx
  int v8; // r9d
  const WCHAR *v9; // rax
  __int64 v10; // rdx
  int v11; // r8d
  const wchar_t *v12; // rax
  int v14; // [rsp+30h] [rbp-29h] BYREF
  __int64 v15; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-19h] BYREF
  const wchar_t *v17; // [rsp+60h] [rbp+7h]
  int v18; // [rsp+68h] [rbp+Fh]
  int v19; // [rsp+6Ch] [rbp+13h]
  const WCHAR *v20; // [rsp+70h] [rbp+17h]
  int v21; // [rsp+78h] [rbp+1Fh]
  int v22; // [rsp+7Ch] [rbp+23h]
  int *v23; // [rsp+80h] [rbp+27h]
  __int64 v24; // [rsp+88h] [rbp+2Fh]
  __int64 *v25; // [rsp+90h] [rbp+37h]
  __int64 v26; // [rsp+98h] [rbp+3Fh]

  v5 = FeedsSettingsMicrosoftTelemetryProvider::Provider();
  v6 = (__int64)v5;
  if ( *(_DWORD *)v5 > 5u )
  {
    LODWORD(v5) = 0;
    if ( (*(_QWORD *)(v6 + 16) & 0x800000000000LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x800000000000LL) == *(_QWORD *)(v6 + 24) )
    {
      v14 = *a3;
      v7 = -1LL;
      v15 = 0x2000000LL;
      v25 = &v15;
      v23 = &v14;
      v8 = 2;
      v9 = *a2;
      v26 = 8LL;
      v24 = 4LL;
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
      v12 = L"Settings";
      v21 = v11;
      v22 = 0;
      if ( L"Settings" )
      {
        do
          ++v7;
        while ( aSettings[v7] );
        v8 = 2 * v7 + 2;
      }
      else
      {
        v12 = (const wchar_t *)&pszDefault;
      }
      v17 = v12;
      v18 = v8;
      v19 = 0;
      LODWORD(v5) = tlgWriteTransfer_EventWriteTransfer(
                      v6,
                      (unsigned __int8 *)dword_180333ABD,
                      0LL,
                      0LL,
                      6u,
                      (PEVENT_DATA_DESCRIPTOR)v16);
    }
  }
  return (int)v5;
}
