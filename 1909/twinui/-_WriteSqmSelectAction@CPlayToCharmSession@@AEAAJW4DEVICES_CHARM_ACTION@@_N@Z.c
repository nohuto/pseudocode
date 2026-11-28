/*
 * XREFs of ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x18039CFE0
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x180398740 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1803988C0 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z @ 0x18039B490 (-WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039CD3C (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801AA4A0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CPlayToCharmSession::_WriteSqmSelectAction(__int64 a1, unsigned int a2, char a3)
{
  _QWORD *v3; // rbx
  _WORD *v4; // rax
  char v8; // bp
  const char *v9; // rsi
  __int64 v10; // rcx
  unsigned int v11; // ebx
  const WCHAR *v12; // rdx
  __int64 v13; // r9
  __int64 v15; // [rsp+90h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+A8h] [rbp+20h] BYREF

  v3 = (_QWORD *)(a1 + 168);
  v4 = *(_WORD **)(a1 + 168);
  v8 = 0;
  v9 = 0LL;
  if ( v4 && *v4 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)(a1 + 168),
           (const WCHAR *)L"Local",
           -1) == 2 )
    {
      v8 = 1;
      v9 = L"Local";
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 320);
      v8 = 0;
      if ( v10 && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 72LL))(v10, *v3, &v15) >= 0 )
        v9 = (const char *)(v15 + 3920);
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 280), &v16);
  v11 = *(_DWORD *)(a1 + 256);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  v12 = &pszDefault;
  if ( v9 )
    v12 = (const WCHAR *)v9;
  v13 = *(_DWORD *)(a1 + 136) >> 3;
  LOBYTE(v13) = (*(_DWORD *)(a1 + 136) & 8) != 0;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _BYTE, char, _BYTE, _BYTE, char, const WCHAR *))(**(_QWORD **)(a1 + 104) + 120LL))(
           *(_QWORD *)(a1 + 104),
           a2,
           v11,
           v13,
           *(_DWORD *)(a1 + 136) & 7,
           *(_BYTE *)(a1 + 112),
           v8,
           *(_BYTE *)(a1 + 113),
           0,
           a3,
           v12);
}
