/*
 * XREFs of ??0CNetFolderEnum@@AEAA@PEAVCNetFolder@@K@Z @ 0x1803819BC
 * Callers:
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x180382338 (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CNetFolderEnum *__fastcall CNetFolderEnum::CNetFolderEnum(CNetFolderEnum *this, struct CNetFolder *a2, int a3)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CNetFolderEnum::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 2) = &CNetFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 4) = a2;
  *((_DWORD *)this + 10) = a3;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 8LL))(*((_QWORD *)a2 + 3));
  return this;
}
