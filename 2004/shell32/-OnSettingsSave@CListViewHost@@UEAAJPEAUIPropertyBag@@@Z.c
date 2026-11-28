/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800B66D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800A910C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x1800A92A0 (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v8[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v9; // [rsp+38h] [rbp-20h]
  const char *v10; // [rsp+40h] [rbp-18h]
  __int16 v11; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)this + 103) )
    return 2147942421LL;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 80)) )
  {
    *(_QWORD *)v8 = retaddr;
    v9 = "shell\\shell32\\listviewhost.cpp";
    v10 = "OnSettingsSave";
    v11 = 2320;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
    Microsoft::WRL::ComPtr<IPropertyBag>::operator=((__int64 *)this + 48, (__int64)a2);
    v4 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 136));
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v4,
        v6[0]);
    if ( v5 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x912,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5,
        v6[0]);
    if ( v5 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v5,
        (int)v6,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (unsigned int)v8,
        *(const struct DiagnosticsInfo **)v6);
    if ( *(_QWORD *)v6 )
      *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x915,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5,
        v6[0]);
      return (unsigned int)v5;
    }
    if ( *((_BYTE *)this + 713) )
    {
      *((_BYTE *)this + 713) = 0;
      KillTimer(*((HWND *)this + 94), 1uLL);
    }
  }
  return 0LL;
}
