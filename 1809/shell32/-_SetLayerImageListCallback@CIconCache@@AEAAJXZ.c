/*
 * XREFs of ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x180088BBC
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180044214 (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x180088CB0 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::_SetLayerImageListCallback(CIconCache *this, const struct _GUID *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rax
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = CLayerCallback_CreateInstance(this, a2, &v7);
  if ( v4 >= 0 )
  {
    v5 = Global_WindowsStorage_Untyped_rgshil(v3, v2);
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(v5 + 32) + 280LL))(*(_QWORD *)(v5 + 32), v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)v4;
}
