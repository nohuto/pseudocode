/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x180060B60
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180047EEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18004E1FC (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     _tlgKeywordOn @ 0x18004FA8C (_tlgKeywordOn.c)
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x180068B20 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_393f0bebc8c8d0.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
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
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  __int64 v19; // rcx
  HWND v20; // [rsp+30h] [rbp-88h] BYREF
  __int128 v21; // [rsp+38h] [rbp-80h]
  HWND v22; // [rsp+48h] [rbp-70h]
  __int128 v23; // [rsp+50h] [rbp-68h] BYREF
  HWND v24; // [rsp+60h] [rbp-58h]
  HWND *v25; // [rsp+70h] [rbp-48h]
  __int64 v26; // [rsp+78h] [rbp-40h]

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
  v7 = (HWND *)&unk_18048B560;
  v8 = 0LL;
  v9 = 0LL;
  v20 = a3;
  v10 = 0LL;
  v11 = &v20;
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
      v17 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                                    v16,
                                    _lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)
                      + 1);
      if ( *v17 > 5u )
      {
        if ( tlgKeywordOn((__int64)v17, 0x400000000000LL) )
        {
          v20 = a4;
          v25 = &v20;
          v26 = 8LL;
          tlgWriteTransfer_EventWriteTransfer(
            v19,
            (unsigned __int8 *)dword_1804DFA85,
            0LL,
            0LL,
            3u,
            (PEVENT_DATA_DESCRIPTOR)&v23);
        }
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  *(_QWORD *)&v21 = v9;
  *((_QWORD *)&v21 + 1) = a3;
  v22 = a4;
  v23 = v21;
  v24 = a4;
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
          &v23);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      ++v8;
    }
    while ( v8 < *((_QWORD *)this + 7) );
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  return 0LL;
}
