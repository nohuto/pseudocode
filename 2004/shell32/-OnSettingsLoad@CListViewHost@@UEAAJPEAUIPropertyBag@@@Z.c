/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800B9800
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800A9014 (-ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x1800A92A0 (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsLoad(CListViewHost *this, struct IPropertyBag *a2)
{
  IPropertyBag **v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // rbx
  int StreamFromPropertyBag; // eax
  int v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v11[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v12; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (*((_BYTE *)this + 920) & 0x20) == 0 )
    return 0LL;
  v11[0] = retaddr;
  v11[1] = "shell\\shell32\\listviewhost.cpp";
  v11[2] = "OnSettingsLoad";
  v12 = 2303;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  v3 = (IPropertyBag **)((char *)this + 136);
  v4 = (__int64 *)((char *)this + 384);
  v5 = *((_QWORD *)this + 48);
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=(v4, (__int64)a2);
  if ( v5
    || (StreamFromPropertyBag = IconLayoutEngine::ReadStreamFromPropertyBag(v3),
        v7 = StreamFromPropertyBag,
        StreamFromPropertyBag >= 0) )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)StreamFromPropertyBag,
      v9[0]);
  }
  if ( v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x902,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v7,
      v9[0]);
  if ( v7 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (int)v9,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v11,
      *(const struct DiagnosticsInfo **)v9);
  if ( *(_QWORD *)v9 )
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x905,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v7,
    v9[0]);
  return (unsigned int)v7;
}
