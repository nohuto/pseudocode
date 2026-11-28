/*
 * XREFs of ?AddToHistory@CTypeAheadFramework@@UEAAJPEBG0@Z @ 0x1804D99C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypeAheadFramework::AddToHistory(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  signed int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_BYTE *)this + 44) == 0 ? 0x8000FFFF : 0;
  if ( *((_BYTE *)this + 44) && (*((_BYTE *)this + 60) & 1) != 0 && a2 && *a2 )
  {
    v5 = *((_QWORD *)this + 13);
    v7 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v5 + 48LL))(
           v5,
           a2,
           a3,
           &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
           &v7);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
             *((_QWORD *)this + 6),
             v7,
             &TOID_SearchHistoryStoreQuery,
             -1LL,
             0x10000000);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  return (unsigned int)v4;
}
