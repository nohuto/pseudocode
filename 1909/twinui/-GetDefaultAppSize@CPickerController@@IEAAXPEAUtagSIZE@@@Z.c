/*
 * XREFs of ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1803354C8
 * Callers:
 *     ?GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x180345890 (-GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x180334AC4 (-ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180337660 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall CPickerController::GetDefaultAppSize(CPickerController *this, struct tagSIZE *a2)
{
  __int64 v2; // rax
  LONG v4; // eax
  HWND v5; // rdx
  CPickerController *v6; // rcx
  int v7; // ebx
  int nNumerator; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF
  HWND v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = *(_QWORD *)this;
  v10 = 0LL;
  (*(void (__fastcall **)(CPickerController *, HWND *))(v2 + 264))(this, &v10);
  SHComputeDPI(v10, &nNumerator, &v9);
  v4 = MulDiv(500, nNumerator, 96);
  v5 = v10;
  a2->cx = v4;
  v7 = CPickerController::ComputeMinAppHeight(v6, v5);
  SHComputeDPI(v10, &nNumerator, &v9);
  a2->cy = MulDiv(v7, nNumerator, 96);
}
