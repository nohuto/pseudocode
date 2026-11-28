/*
 * XREFs of ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x1802CADD4
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802C9CD0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802C8114 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetHWNDsFromViewInfo(const struct ViewInfo *a1, HWND *a2, HWND *a3)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HWND v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v14 = *((_QWORD *)a1 + 4);
  v6 = v14;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 6322LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_8;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v13 + 24LL))(v13, a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 6324LL;
    goto LABEL_5;
  }
  v10 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 3));
  *a3 = v10;
  v8 = 0;
  if ( !v10 )
    v8 = -2147467259;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  return v8;
}
