/*
 * XREFs of ?MoveWindowToDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18038CA30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1803C9F7C (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopsApi::MoveWindowToDesktop(VirtualDesktopsApi *this, HWND a2, const struct _GUID *a3)
{
  unsigned int CallingProcessId; // ebx
  __int64 v7; // rdx
  __int64 *v8; // rdi
  __int64 v9; // rbx
  ULONGLONG TickCount64; // rax
  int v11; // eax
  RTL_SRWLOCK *v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD dwProcessId; // [rsp+78h] [rbp+10h] BYREF
  int v17; // [rsp+88h] [rbp+20h] BYREF

  v13[1] = (RTL_SRWLOCK *)-2LL;
  if ( !a2 )
  {
    CallingProcessId = -2147024809;
    v7 = 93LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)CallingProcessId);
    return CallingProcessId;
  }
  dwProcessId = 0;
  GetWindowThreadProcessId(a2, &dwProcessId);
  CallingProcessId = CallerIdentity::GetCallingProcessId(0LL, &v17);
  if ( (CallingProcessId & 0x80000000) != 0 )
  {
    v7 = 99LL;
    goto LABEL_3;
  }
  if ( dwProcessId != v17 )
  {
    CallingProcessId = -2147024891;
    v7 = 102LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11), v13);
  v14 = (__int128)*a3;
  v8 = (__int64 *)*((_QWORD *)this + 10);
  v9 = *v8;
  TickCount64 = GetTickCount64();
  v11 = (*(__int64 (__fastcall **)(__int64 *, HWND, __int128 *, ULONGLONG))(v9 + 32))(v8, a2, &v14, TickCount64);
  CallingProcessId = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      105LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)(unsigned int)v11);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
  return CallingProcessId;
}
