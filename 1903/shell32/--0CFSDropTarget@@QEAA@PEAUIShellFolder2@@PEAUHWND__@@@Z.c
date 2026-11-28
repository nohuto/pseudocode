/*
 * XREFs of ??0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z @ 0x18009EAC0
 * Callers:
 *     SHELL32_CFSDropTarget_CreateInstance @ 0x18009EA50 (SHELL32_CFSDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::CFSDropTarget(CFSDropTarget *this, struct IShellFolder2 *a2, HWND a3)
{
  *((_DWORD *)this + 22) = -1;
  *(_QWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 5) = a2;
  *((_BYTE *)this + 144) = 0;
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 6) = a3;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 32) = -1;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 8LL))(*((_QWORD *)this + 5));
  return this;
}
