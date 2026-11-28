/*
 * XREFs of ?GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAKPEAK@Z @ 0x1800D6D78
 * Callers:
 *     UtcApi_GetRunningTraces @ 0x1801DB020 (UtcApi_GetRunningTraces.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DC8C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18007F9A0 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1800E997C (-GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetRunningTraces(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        unsigned int **a3,
        unsigned int *a4)
{
  __int64 v6; // rbx
  unsigned int RunningTraces; // ebx
  __int64 v8; // rdx
  unsigned int *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  char v17[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]

  v16 = -2LL;
  if ( !a4 || !a3 || !a2 )
  {
    RunningTraces = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return RunningTraces;
  }
  v14 = 0LL;
  v15 = 0LL;
  v6 = *((_QWORD *)this + 110);
  std::wstring::wstring(v17, a2);
  RunningTraces = Microsoft::Diagnostics::UifApiManager::GetRunningTraces(v6, v17, &v14);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( (RunningTraces & 0x80000000) == 0 )
  {
    v9 = (unsigned int *)operator new[](
                           (*((_QWORD *)&v14 + 1) - v14) & 0xFFFFFFFFFFFFFFFCuLL,
                           (const struct std::nothrow_t *)&std::nothrow);
    *a3 = v9;
    if ( v9 )
    {
      v10 = v14;
      v11 = (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 2;
      *a4 = v11;
      v12 = 0LL;
      if ( v11 )
      {
        do
        {
          (*a3)[v12] = *(_DWORD *)(v10 + 4 * v12);
          ++v12;
          v10 = v14;
        }
        while ( v12 < (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 2 );
      }
      RunningTraces = 0;
      goto LABEL_12;
    }
    RunningTraces = -2147024882;
    v8 = 4501LL;
  }
  else
  {
    v8 = 4498LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)RunningTraces);
LABEL_12:
  std::vector<unsigned int>::_Tidy((__int64)&v14);
  return RunningTraces;
}
