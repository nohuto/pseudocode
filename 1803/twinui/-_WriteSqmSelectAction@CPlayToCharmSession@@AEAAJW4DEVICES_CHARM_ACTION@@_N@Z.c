/*
 * XREFs of ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x18031B1D8
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x180316BA0 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x180316D10 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z @ 0x1803197A0 (-WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18031AF34 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013A70C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CPlayToCharmSession::_WriteSqmSelectAction(__int64 a1, unsigned int a2, char a3)
{
  _QWORD *v3; // rbx
  _WORD *v4; // rax
  char v8; // bp
  const char *v9; // rsi
  bool v10; // zf
  char v11; // al
  __int64 v12; // rcx
  unsigned int v13; // ebx
  const char *v14; // rdx
  __int64 v15; // r9
  __int64 v17; // [rsp+90h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+A8h] [rbp+20h] BYREF

  v3 = (_QWORD *)(a1 + 168);
  v4 = *(_WORD **)(a1 + 168);
  v8 = 0;
  v9 = 0LL;
  if ( !v4 || (v10 = *v4 == 0, v11 = 1, v10) )
    v11 = 0;
  if ( v11 )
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
      v12 = *(_QWORD *)(a1 + 320);
      v8 = 0;
      if ( v12 && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 72LL))(v12, *v3, &v17) >= 0 )
        v9 = (const char *)(v17 + 3920);
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 280), &v18);
  v13 = *(_DWORD *)(a1 + 256);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  v14 = &word_180453F83[1];
  if ( v9 )
    v14 = v9;
  v15 = *(_DWORD *)(a1 + 136) >> 3;
  LOBYTE(v15) = (*(_DWORD *)(a1 + 136) & 8) != 0;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _BYTE, char, _BYTE, _BYTE, char, const char *))(**(_QWORD **)(a1 + 104) + 120LL))(
           *(_QWORD *)(a1 + 104),
           a2,
           v13,
           v15,
           *(_DWORD *)(a1 + 136) & 7,
           *(_BYTE *)(a1 + 112),
           v8,
           *(_BYTE *)(a1 + 113),
           0,
           a3,
           v14);
}
