/*
 * XREFs of ?s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803C9130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHChangeNotifyDeregister @ 0x1800C35F0 (SHChangeNotifyDeregister.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$DownloadAndGoUI_HydrationComplete@AEAK@CloudFilesTelemetry@@SAXAEAK@Z @ 0x1803C52C8 (--$DownloadAndGoUI_HydrationComplete@AEAK@CloudFilesTelemetry@@SAXAEAK@Z.c)
 *     ?ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x1803C7B78 (-ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePlaceholder::s_HandleProgress(HWND a1, int a2)
{
  int *WindowLongPtrW; // rax
  int *v4; // rbx
  int v6; // eax
  __int64 v7; // rbx
  ULONG *v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  WindowLongPtrW = (int *)GetWindowLongPtrW(a1, 0);
  v4 = WindowLongPtrW;
  if ( !WindowLongPtrW )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32C,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)0x8000FFFFLL);
    return -2147418113LL;
  }
  if ( a2 == 2 )
  {
    v8 = (ULONG *)(WindowLongPtrW + 197);
    if ( WindowLongPtrW[197] )
    {
      CloudFilesTelemetry::DownloadAndGoUI_HydrationComplete<unsigned long &>(WindowLongPtrW + 197);
      if ( !SHChangeNotifyDeregister(*v8) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          882LL,
          (__int64)"shell\\shell32\\fileplaceholder.cpp",
          (const char *)0x8000FFFFLL);
      *v8 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v4 + 99);
    *((_QWORD *)v4 + 106) = 0LL;
  }
  else if ( a2 == 1040 )
  {
    v6 = CFilePlaceholder::ReportHydrationProgress((CFilePlaceholder *)WindowLongPtrW);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x332,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  return 0LL;
}
