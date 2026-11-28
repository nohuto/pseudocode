/*
 * XREFs of ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1804816D0
 * Callers:
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804814D0 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCDBurnTaskInfo::Release(CCDBurnTaskInfo *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCDBurnTaskInfo::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
    operator delete(this);
  }
  return v2;
}
