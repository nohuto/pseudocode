/*
 * XREFs of ?GetFolderFlags@CHomeGroupUserGroupedViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x180461B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeGroupUserGroupedViewCB::GetFolderFlags(
        CHomeGroupUserGroupedViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a2 = FWF_NONE;
  *a3 = FWF_NONE;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
  v8 = 0LL;
  v6 = (**v5)(v5, &GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, enum FOLDERFLAGS *, enum FOLDERFLAGS *))(*(_QWORD *)v8 + 56LL))(v8, a2, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)v6;
}
