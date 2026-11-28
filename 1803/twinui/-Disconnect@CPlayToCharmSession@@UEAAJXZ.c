/*
 * XREFs of ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x180316D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x180319F28 (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18031A1C8 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18031ABA8 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x18031B1D8 (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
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
  struct IPlayToDeviceConnectionPriv *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Connection = CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 32), &v11);
  if ( Connection >= 0 )
  {
    Connection = CPlayToCharmSession::_Disconnect((CPlayToCharmSession *)((char *)this - 32), v11);
    CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 32), 0LL, 0);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v2) )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)this + 136,
                5uLL) >= 0 )
    {
      v4 = (char *)*((_QWORD *)this + 17);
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
      *((_QWORD *)this + 18) = 5LL;
    }
    CPlayToCharmSession::_WriteSqmSelectAction((char *)this - 32, 1LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)Connection;
}
