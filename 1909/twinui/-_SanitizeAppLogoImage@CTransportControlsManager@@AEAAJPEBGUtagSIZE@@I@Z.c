/*
 * XREFs of ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x180415CC8
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x180412150 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4d_ea_180412150.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180415D9C (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180416AC8 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeAppLogoImage(HWND *this, PCWSTR pszItem, struct tagSIZE a3)
{
  int AppLogoImageStream; // eax
  unsigned int v6; // r9d
  struct IStream *v7; // rbx
  int v8; // esi
  struct IStream *v10; // [rsp+20h] [rbp-18h] BYREF

  v10 = 0LL;
  AppLogoImageStream = Mtc_GetAppLogoImageStream(pszItem, (unsigned int)pszItem, &v10);
  v7 = v10;
  v8 = AppLogoImageStream;
  if ( AppLogoImageStream < 0 )
    PostMessageW(*this, 0x407u, 0LL, 0LL);
  else
    v8 = CTransportControlsManager::_SanitizeImageStream((CTransportControlsManager *)this, v10, a3, v6);
  if ( v8 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, v8);
  }
  if ( v7 )
    ((void (__fastcall *)(struct IStream *))v7->Release)(v7);
  return (unsigned int)v8;
}
