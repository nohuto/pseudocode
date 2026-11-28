/*
 * XREFs of ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z @ 0x18001AAA8
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18001CF40 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003DD50 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003E2F0 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x180040EA8 (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _lambda_6579dfac04c0b569577c5f78e2b96d83_::operator_void_(__cdecl_)(void) @ 0x18009BB3C (_lambda_6579dfac04c0b569577c5f78e2b96d83_--operator_void_(__cdecl_)(void).c)
 */

int __fastcall ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(
        __int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]

  v2 = lambda_6579dfac04c0b569577c5f78e2b96d83_::operator_void____cdecl___void_();
  v4 = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(v3, v2);
  v5 = *(const struct _TlgProvider_t **)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u && (*((_QWORD *)v5 + 2) & 0x400000000000LL) != 0 )
  {
    v4 = *((_QWORD *)v5 + 3) & 0x400000000000LL;
    if ( v4 == *((_QWORD *)v5 + 3) )
    {
      v6 = *a1;
      v12 = 0;
      v8 = v6;
      v10 = &v8;
      v11 = 8;
      LODWORD(v4) = TlgWrite(v5, &unk_18049D804, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
