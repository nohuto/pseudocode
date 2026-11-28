/*
 * XREFs of ??$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800078AC
 * Callers:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x180007878 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::TouchScrollViewer>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::TouchScrollViewer::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, ClassInfoPtr);
}
