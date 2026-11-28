/*
 * XREFs of ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x1804DE590
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x1804D8E3C (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1804DD0C0 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z @ 0x1804DD1C8 (-GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall CSearchHistoryStoreEntryTask::InternalResumeRT(CSearchHistoryStoreEntryTask *this)
{
  const unsigned __int16 *v1; // r8
  const unsigned __int16 *v3; // rdx
  int String; // edi
  const unsigned __int16 *v5; // r9
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rcx
  int v9; // eax
  void *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  HKEY v14; // [rsp+20h] [rbp-30h]
  LPVOID v15[2]; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  unsigned int v17; // [rsp+70h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+28h] BYREF
  void *v19; // [rsp+80h] [rbp+30h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 12);
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 13);
  v16 = 0;
  *(_OWORD *)v15 = 0LL;
  String = CSearchHistoryString::FromQueryString((CSearchHistoryString *)v15, v3, v1);
  if ( String >= 0 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 11);
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 10);
    v7 = (const unsigned __int16 *)*((_QWORD *)this + 9);
    v8 = (const unsigned __int16 *)*((_QWORD *)this + 13);
    v19 = 0LL;
    String = CreateMruList(v8, v7, v6, v5, v14, &v19);
    if ( String >= 0 )
    {
      pv = 0LL;
      v9 = CSearchHistoryString::GenerateStoreEntry((const void **)v15, (unsigned __int8 **)&pv, &v17);
      v10 = pv;
      String = v9;
      if ( v9 >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, LPVOID, _QWORD, LPVOID *))(*(_QWORD *)v19 + 48LL))(v19, pv, v17, &pv) >= 0 )
          String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 72LL))(v19, (unsigned int)pv);
        if ( String >= 0 )
          String = (*(__int64 (__fastcall **)(void *, void *, _QWORD, _QWORD))(*(_QWORD *)v19 + 32LL))(
                     v19,
                     v10,
                     v17,
                     0LL);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(v11, (__int64)&TypeAhead_SearchHistoryStore_Stop, v12);
      }
      CoTaskMemFree(v10);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
  }
  CoTaskMemFree(v15[1]);
  CoTaskMemFree(v15[0]);
  return (unsigned int)String;
}
