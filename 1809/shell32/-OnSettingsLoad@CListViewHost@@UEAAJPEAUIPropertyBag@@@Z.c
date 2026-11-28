/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18009C1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x18009C478 (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800CB4D8 (-ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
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
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v4 = (CListViewHost *)((char *)this + 136);
  v5 = (char *)this + 368;
  v6 = *((_QWORD *)this + 46);
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=(v5, a2);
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
      37LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)StreamFromPropertyBag);
  }
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2303LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
  else
    v8 = 0;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (int)v10,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v12,
      *(const struct DiagnosticsInfo **)v10);
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2306LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
