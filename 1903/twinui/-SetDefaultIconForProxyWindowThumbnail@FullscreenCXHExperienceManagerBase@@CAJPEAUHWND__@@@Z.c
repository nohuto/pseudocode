/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x180308AC8
 * Callers:
 *     ?s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803099B0 (-s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z @ 0x18030882C (-HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18041A37C (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail(HWND proxyHwnd)
{
  HMONITOR v2; // rax
  HRESULT DpiForMonitor; // ebx
  unsigned int v4; // edx
  HRESULT ImmersiveIcon; // eax
  unsigned int v7; // edi
  HBITMAP__ *m_ptr; // rbx
  HICON v9; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > hbmp; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  __int64 dpiX; // [rsp+78h] [rbp+28h] BYREF
  unsigned int dpiY; // [rsp+80h] [rbp+30h] BYREF
  tagSIZE iconSize; // [rsp+88h] [rbp+38h]

  v11 = -2LL;
  dpiX = 0LL;
  v2 = MonitorFromPoint(0LL, 1u);
  if ( !v2 )
  {
    DpiForMonitor = -2147418113;
    v4 = 330;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      DpiForMonitor);
    return (unsigned int)DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor(v2, 0LL, &dpiX, &dpiY);
  if ( DpiForMonitor < 0 )
  {
    v4 = 333;
    goto LABEL_3;
  }
  iconSize.cx = GetSystemMetrics(11);
  iconSize.cy = GetSystemMetrics(12);
  hbmp.m_ptr = 0LL;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    iconSize,
                    iconSize,
                    iconSize,
                    0,
                    dpiX,
                    0,
                    L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                    &hbmp.m_ptr);
  v7 = ImmersiveIcon;
  m_ptr = hbmp.m_ptr;
  if ( ImmersiveIcon >= 0 )
  {
    v9 = FullscreenCXHExperienceManagerBase::HICONFromBitmap(hbmp.m_ptr);
    if ( v9 )
      SendMessageW(proxyHwnd, 0x80u, 0LL, (LPARAM)v9);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x151u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      ImmersiveIcon);
  }
  if ( m_ptr )
    DeleteObject(m_ptr);
  return v7;
}
