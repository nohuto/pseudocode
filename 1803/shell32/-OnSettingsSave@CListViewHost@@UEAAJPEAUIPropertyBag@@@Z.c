/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18039EBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18000F58C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803A7D5C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 */

__int64 __fastcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  bool v5; // dl
  int v6; // eax
  int v7; // ebx
  HWND v8; // rcx
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v11[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v12; // [rsp+38h] [rbp-20h]
  const char *v13; // [rsp+40h] [rbp-18h]
  __int16 v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)this + 101) )
    return 2147942421LL;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 80)) )
  {
    *(_QWORD *)v11 = retaddr;
    v12 = "shell\\shell32\\listviewhost.cpp";
    v13 = "OnSettingsSave";
    v14 = 2317;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9, v5);
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((char *)this + 368, a2);
    v6 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 136));
    v7 = v6;
    if ( v6 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v6);
    if ( v7 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x90F,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
    if ( v7 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v7,
        (__int64)v9,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (__int64)v11);
    if ( *(_QWORD *)v9 )
      *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x912,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    if ( *((_BYTE *)this + 697) )
    {
      v8 = (HWND)*((_QWORD *)this + 92);
      *((_BYTE *)this + 697) = 0;
      KillTimer(v8, 1uLL);
    }
  }
  return 0LL;
}
