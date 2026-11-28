/*
 * XREFs of ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x180399860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CBDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CE84 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039D8E0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x18039DF70 (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::Disconnect(CPlayToCharmSession *this)
{
  __int64 v2; // rcx
  int Connection; // ebx
  char *v4; // rdx
  const char *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int16 v8; // r9
  char *v9; // rax
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+30h] [rbp+8h] BYREF

  spPlayToDeviceConnection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
  Connection = CPlayToCharmSession::_GetConnection(
                 (CPlayToCharmSession *)((char *)this - 32),
                 &spPlayToDeviceConnection.ptr_);
  if ( Connection >= 0 )
  {
    Connection = CPlayToCharmSession::_Disconnect(
                   (CPlayToCharmSession *)((char *)this - 32),
                   spPlayToDeviceConnection.ptr_);
    CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 32), 0LL, 0);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v2) )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_dwPlaytoCaps,
                5uLL) >= 0 )
    {
      v4 = *(char **)&this->_dwPlaytoCaps;
      v5 = (const char *)(L"Local" - v4);
      v6 = 6LL;
      do
      {
        v7 = v6 - 1;
        if ( v6 == 1 )
          break;
        v8 = *(_WORD *)&v4[(_QWORD)v5];
        if ( !v8 )
          break;
        *(_WORD *)v4 = v8;
        --v6;
        v4 += 2;
      }
      while ( v7 );
      v9 = v4 - 2;
      if ( v6 )
        v9 = v4;
      *(_WORD *)v9 = 0;
      this->_spszSourceAppID._pszStringData = (wchar_t *)5;
    }
    CPlayToCharmSession::_WriteSqmSelectAction((CPlayToCharmSession *)((char *)this - 32), DC_SELECT, Connection >= 0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
  return (unsigned int)Connection;
}
