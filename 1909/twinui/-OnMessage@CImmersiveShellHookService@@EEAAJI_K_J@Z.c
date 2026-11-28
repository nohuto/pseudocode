/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18001EE80
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18001F74C (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x18005CF50 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_393f0bebc8c8d0.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _lambda_6579dfac04c0b569577c5f78e2b96d83_::operator_void_(__cdecl_)(void) @ 0x180113B60 (_lambda_6579dfac04c0b569577c5f78e2b96d83_--operator_void_(__cdecl_)(void).c)
 */

__int64 __fastcall CImmersiveShellHookService::OnMessage(CImmersiveShellHookService *this, int a2, HWND a3, HWND a4)
{
  HWND *v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r10
  HWND *v11; // r11
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  const struct _TlgProvider_t *v18; // rcx
  const struct _TlgProvider_t *v20; // rcx
  HWND v21; // [rsp+30h] [rbp-88h] BYREF
  __int128 v22; // [rsp+38h] [rbp-80h]
  HWND v23; // [rsp+48h] [rbp-70h]
  __int128 pData; // [rsp+50h] [rbp-68h] BYREF
  HWND v25; // [rsp+60h] [rbp-58h]
  HWND *v26; // [rsp+70h] [rbp-48h]
  __int64 v27; // [rsp+78h] [rbp-40h]

  if ( a2 != *((_DWORD *)this + 24) )
  {
    if ( a2 == *((_DWORD *)this + 28) )
    {
      (*(void (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 16) + 56LL))(*((_QWORD *)this + 16), a3, a4);
    }
    else if ( a2 == *((_DWORD *)this + 30) )
    {
      (*(void (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 16) + 64LL))(*((_QWORD *)this + 16), a3, a4);
      return 0LL;
    }
    return 0LL;
  }
  v7 = (HWND *)&unk_1804C0920;
  v8 = 0LL;
  v9 = 0LL;
  v21 = a3;
  v10 = 0LL;
  v11 = &v21;
  v12 = 0LL;
  while ( (unsigned __int64)(v12 >> 3) < 0x2E )
  {
    if ( *v7 == *v11 )
    {
      v9 |= 1LL << (v12 >> 3);
      ++v7;
      v12 += 8LL;
LABEL_17:
      ++v11;
      v10 += 8LL;
      goto LABEL_7;
    }
    if ( *v7 >= *v11 )
      goto LABEL_17;
    ++v7;
    v12 += 8LL;
LABEL_7:
    if ( (unsigned int)(v10 >> 3) )
      break;
  }
  if ( !v9 )
    return 0LL;
  if ( a3 == (HWND)38 )
  {
    if ( GetPropW(a4, L"WindowShouldReportLayoutCompletedTelemetryProp") )
    {
      v16 = lambda_6579dfac04c0b569577c5f78e2b96d83_::operator_void____cdecl___void_();
      v18 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(v17, v16)
                                            + 8);
      if ( *(_DWORD *)v18 > 5u )
      {
        if ( TlgKeywordOn(v18, 0x400000000000uLL) )
        {
          v21 = a4;
          v26 = &v21;
          v27 = 8LL;
          TlgWrite(v20, &unk_180516AFB, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  *(_QWORD *)&v22 = v9;
  *((_QWORD *)&v22 + 1) = a3;
  v23 = a4;
  pData = v22;
  v25 = a4;
  if ( *((_QWORD *)this + 7) )
  {
    do
    {
      v13 = *((_QWORD *)this + 6);
      v14 = *(_QWORD *)(v13 + 8 * v8);
      if ( v14 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(*(_QWORD *)(v13 + 8 * v8));
        CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___(
          v14,
          &pData);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      ++v8;
    }
    while ( v8 < *((_QWORD *)this + 7) );
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  return 0LL;
}
