/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800A25E0
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x180075008 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180079FD0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x1800A2710 (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  int v5; // eax
  int v6; // ebx
  HWND v7; // rcx
  int v8[2]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v10[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v11; // [rsp+38h] [rbp-20h]
  const char *v12; // [rsp+40h] [rbp-18h]
  __int16 v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)this + 101) )
    return 2147942421LL;
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 80)) )
    return 0LL;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\listviewhost.cpp";
  v12 = "OnSettingsSave";
  v13 = 2318;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=((char *)this + 368, a2);
  v5 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 136));
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v5);
  if ( v6 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x910,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (int)v8,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v10,
      *(const struct DiagnosticsInfo **)v8);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  if ( v6 >= 0 )
  {
    if ( *((_BYTE *)this + 697) )
    {
      v7 = (HWND)*((_QWORD *)this + 92);
      *((_BYTE *)this + 697) = 0;
      KillTimer(v7, 1uLL);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x913,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
