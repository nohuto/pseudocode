/*
 * XREFs of ??1IsGameManager@@UEAA@XZ @ 0x180187114
 * Callers:
 *     ??_EIsGameManager@@UEAAPEAXI@Z @ 0x180187240 (--_EIsGameManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PiiFilterDelete @ 0x180446CF4 (PiiFilterDelete.c)
 */

void __fastcall IsGameManager::~IsGameManager(IsGameManager *this)
{
  volatile __int64 *p_waitHandle; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  char *m_ptr; // rcx

  this->__vftable = (IsGameManager_vtbl *)IsGameManager::`vftable';
  p_waitHandle = (volatile __int64 *)&g_rgKGLUpdateLocations[0].waitHandle;
  this->_fInDestructor = 1;
  v3 = 7LL;
  do
  {
    v4 = (void *)_InterlockedExchange64(p_waitHandle, -1LL);
    if ( v4 != (void *)-1LL )
      UnregisterWaitEx(v4, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    v5 = (void *)_InterlockedExchange64(p_waitHandle, -1LL);
    if ( v5 != (void *)-1LL )
      UnregisterWaitEx(v5, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    v6 = (void *)_InterlockedExchange64(p_waitHandle - 1, -1LL);
    if ( v6 != (void *)-1LL )
      FindCloseChangeNotification(v6);
    p_waitHandle += 9;
    --v3;
  }
  while ( v3 );
  m_ptr = (char *)this->_hShuttingDown.m_ptr;
  IsGameManager::_pStaticThis = 0LL;
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(m_ptr);
  PiiFilterDelete(this->_piiFilter.PiiFilterHandle);
  this->_piiFilter.PiiFilterHandle = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spKnownGameList);
  if ( this->_spGameConfigStore._Myptr )
    FreeGameConfigStoreClient();
  this->refcount_ = -1073741823;
}
