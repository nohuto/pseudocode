/*
 * XREFs of ??_GCShellDriveProps@@UEAAPEAXI@Z @ 0x18027A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CShellDriveProps *__fastcall CShellDriveProps::`scalar deleting destructor'(CShellDriveProps *this, char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx

  v4 = (void *)*((_QWORD *)this + 5);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 3);
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
    CoTaskMemFree(v6);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
