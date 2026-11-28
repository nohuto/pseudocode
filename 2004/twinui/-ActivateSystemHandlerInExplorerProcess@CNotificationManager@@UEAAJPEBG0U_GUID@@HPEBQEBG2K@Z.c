/*
 * XREFs of ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x1802D48F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8464 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1803FACB4 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 */

__int64 __fastcall CNotificationManager::ActivateSystemHandlerInExplorerProcess(
        CNotificationManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _GUID *a4,
        int a5,
        const unsigned __int16 *const *a6,
        const unsigned __int16 *const *a7,
        unsigned int a8)
{
  HRESULT v11; // eax
  HRESULT v12; // ebx
  int CallingProcessId; // eax
  unsigned int v14; // edi
  signed int LastError; // eax
  bool v16; // sf
  void *v17; // rbx
  __int64 v18; // rsi
  size_t v19; // rax
  void *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r9
  const unsigned __int16 *const *v23; // rcx
  _QWORD *v24; // r9
  __int64 v25; // rax
  int v26; // eax
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwProcessId[12]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(a4, 0LL, 1u, &GUID_53e31837_6600_4a81_9395_75cffe746f94, &ppv);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8C,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v11);
    if ( a5 )
    {
      CallingProcessId = CallerIdentity::GetCallingProcessId(0LL, dwProcessId);
      v14 = CallingProcessId;
      if ( CallingProcessId < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x92,
          (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          (const char *)(unsigned int)CallingProcessId);
        goto LABEL_24;
      }
      if ( !AllowSetForegroundWindow(dwProcessId[0]) )
      {
        LastError = GetLastError();
        v16 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v16 = LastError < 0;
        }
        if ( v16 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x95,
            (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
            (const char *)(unsigned int)LastError);
      }
    }
    v14 = v12;
    goto LABEL_24;
  }
  v17 = 0LL;
  if ( a8 )
  {
    v18 = a8;
    v19 = 16LL * a8;
    if ( !is_mul_ok(a8, 0x10uLL) )
      v19 = -1LL;
    v20 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
    v17 = v20;
    if ( !v20 )
    {
      v14 = -2147024882;
      v21 = 161LL;
      v22 = 2147942414LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (const char *)v22);
      goto LABEL_22;
    }
    v23 = a7;
    v24 = v20;
    do
    {
      *v24 = *(const unsigned __int16 *const *)((char *)v23 + (char *)a6 - (char *)a7);
      v24 += 2;
      v25 = (__int64)*v23++;
      *(v24 - 1) = v25;
      --v18;
    }
    while ( v18 );
  }
  v26 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const unsigned __int16 *, void *, unsigned int))(*(_QWORD *)ppv + 24LL))(
          ppv,
          a2,
          a3,
          v17,
          a8);
  v14 = v26;
  if ( v26 < 0 )
  {
    v22 = (unsigned int)v26;
    v21 = 171LL;
    goto LABEL_20;
  }
  v14 = 0;
LABEL_22:
  if ( v17 )
    operator delete(v17);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v14;
}
