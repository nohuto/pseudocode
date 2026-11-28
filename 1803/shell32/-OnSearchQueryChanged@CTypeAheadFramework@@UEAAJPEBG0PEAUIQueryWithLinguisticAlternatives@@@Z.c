/*
 * XREFs of ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180465AC0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qz @ 0x1802303AC (McTemplateU0qz.c)
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ @ 0x1804661FC (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ.c)
 *     ?_StoreQuery@CTypeAheadFramework@@AEAAJPEBG0@Z @ 0x180467FD8 (-_StoreQuery@CTypeAheadFramework@@AEAAJPEBG0@Z.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x180481A3C (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::OnSearchQueryChanged(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  int QueryId; // eax
  const wchar_t *v9; // rcx
  signed int Error; // ebx
  GUID *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(a2);
    McTemplateU0qz((__int64)v9, &TypeAhead_OnQuery_Info, QueryId, v9);
  }
  Error = *((_BYTE *)this + 44) == 0 ? 0x80004005 : 0;
  if ( *((_BYTE *)this + 44) )
  {
    Error = CTypeAheadFramework::_StoreQuery(this, a2, a3);
    if ( Error >= 0 )
    {
      CTypeAheadFramework::_CleanUpRunningQueriesForNewQuery(this);
      if ( SetTimer(*((HWND *)this + 37), 1uLL, *((_DWORD *)this + 48), 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v11 = &GUID_85788d00_6807_11d0_b810_00c04fd706ec;
      if ( (*((_BYTE *)this + 60) & 1) != 0 )
      {
        v12 = *((_QWORD *)this + 13);
        v15 = 0LL;
        Error = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, const unsigned __int16 *, int, char *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                  v12,
                  a2,
                  a4,
                  a3,
                  25,
                  (char *)this + 8,
                  &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                  &v15);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
                    *((_QWORD *)this + 6),
                    v15,
                    &TOID_SearchHistoryResults,
                    -1LL,
                    0x10000000);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
      }
      if ( Error >= 0 && (*((_BYTE *)this + 60) & 2) != 0 )
      {
        Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, GUID *))(**((_QWORD **)this + 14) + 40LL))(
                  *((_QWORD *)this + 14),
                  *((_QWORD *)this + 18),
                  (char *)this + 200,
                  v11);
        if ( Error >= 0 )
        {
          v13 = *((_QWORD *)this + 14);
          v15 = 0LL;
          Error = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, const unsigned __int16 *, int, char *, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    a2,
                    a4,
                    a3,
                    25,
                    (char *)this + 8,
                    &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                    &v15);
          if ( Error >= 0 )
            Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
                      *((_QWORD *)this + 6),
                      v15,
                      &TOID_LocalResults,
                      -1LL,
                      0x10000000);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
        }
      }
    }
  }
  return (unsigned int)Error;
}
