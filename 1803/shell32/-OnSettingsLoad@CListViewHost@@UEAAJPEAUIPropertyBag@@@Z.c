/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18039EA90
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803A7D5C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1804D9D78 (-ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 */

__int64 __fastcall CListViewHost::OnSettingsLoad(CListViewHost *this, struct IPropertyBag *a2)
{
  IconLayoutEngine *v4; // rdi
  char *v5; // rcx
  __int64 v6; // rbx
  int StreamFromPropertyBag; // eax
  int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v12[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (*((_BYTE *)this + 904) & 0x20) == 0 )
    return 0LL;
  v12[0] = retaddr;
  v12[1] = "shell\\shell32\\listviewhost.cpp";
  v12[2] = "OnSettingsLoad";
  v13 = 2300;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, (bool)a2);
  v4 = (CListViewHost *)((char *)this + 136);
  v5 = (char *)this + 368;
  v6 = *((_QWORD *)this + 46);
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v5, a2);
  if ( v6
    || (StreamFromPropertyBag = IconLayoutEngine::ReadStreamFromPropertyBag(v4),
        v8 = StreamFromPropertyBag,
        StreamFromPropertyBag >= 0) )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)StreamFromPropertyBag);
  }
  if ( v8 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8FF,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (__int64)v10,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v12);
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x902,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
