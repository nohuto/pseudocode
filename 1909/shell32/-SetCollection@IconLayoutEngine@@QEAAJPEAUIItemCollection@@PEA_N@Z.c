/*
 * XREFs of ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800798A4
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800770A0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z @ 0x18007985C (--4-$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18007996C (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::SetCollection(IconLayoutEngine *this, struct IItemCollection *a2, bool *a3)
{
  _QWORD *v3; // r14
  int updated; // edi
  bool v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 216);
  *a3 = 0;
  Microsoft::WRL::ComPtr<IItemCollection>::operator=((__int64 *)this + 27, (__int64)a2);
  updated = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 224);
  if ( updated < 0 )
  {
    v11 = 117LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 29) )
    return 0LL;
  updated = IconLayoutEngine::UpdateView(this, 0LL, v7);
  if ( updated < 0 )
  {
    v11 = 121LL;
    goto LABEL_11;
  }
  if ( !*((_BYTE *)this + 228) )
    return 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 224);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7D,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
