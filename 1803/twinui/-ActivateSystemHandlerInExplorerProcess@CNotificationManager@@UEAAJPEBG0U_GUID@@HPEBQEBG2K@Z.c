/*
 * XREFs of ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x18027E670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1803C9F7C (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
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
  __int64 v18; // rbp
  size_t v19; // rax
  _QWORD *v20; // rdi
  const unsigned __int16 *const *v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwProcessId[12]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(a4, 0LL, 1u, &GUID_53e31837_6600_4a81_9395_75cffe746f94, &ppv);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v17 = 0LL;
    if ( a8 )
    {
      v18 = a8;
      v19 = 16LL * a8;
      if ( !is_mul_ok(a8, 0x10uLL) )
        v19 = -1LL;
      v20 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v20 )
      {
        v14 = -2147024882;
        v25 = 167LL;
        v24 = 2147942414LL;
        goto LABEL_20;
      }
      operator delete(0LL);
      v17 = v20;
      v21 = a7;
      do
      {
        *v20 = *(const unsigned __int16 *const *)((char *)v21 + (char *)a6 - (char *)a7);
        v20 += 2;
        v22 = (__int64)*v21++;
        *(v20 - 1) = v22;
        --v18;
      }
      while ( v18 );
    }
    v23 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const unsigned __int16 *, void *, unsigned int))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a2,
            a3,
            v17,
            a8);
    v14 = v23;
    if ( v23 >= 0 )
    {
      v14 = 0;
      goto LABEL_23;
    }
    v24 = (unsigned int)v23;
    v25 = 177LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)v24);
LABEL_23:
    operator delete(v17);
    goto LABEL_24;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    146LL,
    (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const char *)(unsigned int)v11);
  if ( !a5 )
  {
LABEL_10:
    v14 = v12;
    goto LABEL_24;
  }
  CallingProcessId = CallerIdentity::GetCallingProcessId(0LL, dwProcessId);
  v14 = CallingProcessId;
  if ( CallingProcessId >= 0 )
  {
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
          155LL,
          (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          (const char *)(unsigned int)LastError);
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    152LL,
    (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const char *)(unsigned int)CallingProcessId);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v14;
}
