/*
 * XREFs of ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x1803F73AC
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1803F32CC (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800AB534 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x1803F74A0 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 */

__int64 __fastcall CPlaytoDeviceList::AddLocalDevice(CPlaytoDeviceList *this)
{
  int v2; // ebx
  unsigned __int16 *v4[4]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int16 v5[8]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v6; // [rsp+60h] [rbp+7h]
  __int128 v7; // [rsp+70h] [rbp+17h]
  __int128 v8; // [rsp+80h] [rbp+27h]
  __int64 v9; // [rsp+90h] [rbp+37h]
  int v10; // [rsp+98h] [rbp+3Fh]
  wchar_t v11; // [rsp+9Ch] [rbp+43h]

  memset(v4, 0, 24);
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (WCHAR **)v4,
         (HINSTANCE)&_ImageBase,
         9594LL);
  if ( v2 >= 0 )
  {
    *(_OWORD *)v5 = *(_OWORD *)L"%SystemRoot%\\System32\\twinui.dll,-9608";
    v10 = *(_DWORD *)L"08";
    v7 = *(_OWORD *)L"tem32\\twinui.dll,-9608";
    v6 = *(_OWORD *)L"oot%\\System32\\twinui.dll,-9608";
    v11 = aSystemrootSyst_0[38];
    v9 = *(_QWORD *)L",-9608";
    v8 = *(_OWORD *)L"inui.dll,-9608";
    v2 = CCollapsibleDeviceList::AddTile(this, 0, L"Local", v4[0], v5, 0);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
  return (unsigned int)v2;
}
