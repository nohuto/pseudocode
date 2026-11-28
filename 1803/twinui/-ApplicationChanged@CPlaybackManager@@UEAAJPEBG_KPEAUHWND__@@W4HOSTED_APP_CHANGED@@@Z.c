/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x180034680
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int Pointer; // ebx
  int v10; // [rsp+30h] [rbp-28h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp+8h] BYREF

  Pointer = 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 104, &lpCriticalSection);
  if ( *(_BYTE *)(a1 + 152) )
  {
    v10 = a5;
    Pointer = (unsigned int)NdrClientCall3(
                              (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                              7u,
                              0LL,
                              *(_QWORD *)(a1 + 88),
                              a2,
                              a3,
                              v10,
                              a1 + 96).Pointer;
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return Pointer;
}
