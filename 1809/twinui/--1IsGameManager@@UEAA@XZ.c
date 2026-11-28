/*
 * XREFs of ??1IsGameManager@@UEAA@XZ @ 0x18016ADF4
 * Callers:
 *     ??_EIsGameManager@@UEAAPEAXI@Z @ 0x18016AF70 (--_EIsGameManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     PiiFilterDelete @ 0x18042C97C (PiiFilterDelete.c)
 */

void __fastcall IsGameManager::~IsGameManager(IsGameManager *this)
{
  volatile __int64 *v2; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  char *v7; // rcx

  *(_QWORD *)this = &IsGameManager::`vftable';
  v2 = (volatile __int64 *)&unk_1805A3918;
  *((_BYTE *)this + 48) = 1;
  v3 = 7LL;
  do
  {
    v4 = (void *)_InterlockedExchange64(v2, -1LL);
    if ( v4 != (void *)-1LL )
      UnregisterWaitEx(v4, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    v5 = (void *)_InterlockedExchange64(v2, -1LL);
    if ( v5 != (void *)-1LL )
      UnregisterWaitEx(v5, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    v6 = (void *)_InterlockedExchange64(v2 - 1, -1LL);
    if ( v6 != (void *)-1LL )
      FindCloseChangeNotification(v6);
    v2 += 9;
    --v3;
  }
  while ( v3 );
  v7 = (char *)*((_QWORD *)this + 12);
  IsGameManager::_pStaticThis = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  PiiFilterDelete(*((PVOID *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 3);
  if ( *((_QWORD *)this + 2) )
    FreeGameConfigStoreClient();
  *((_DWORD *)this + 3) = -1073741823;
}
