/*
 * XREFs of ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x1803782D0
 * Callers:
 *     ?Initialize@CSyncSettingsProvider@@AEAAJK@Z @ 0x1803781D0 (-Initialize@CSyncSettingsProvider@@AEAAJK@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180132648 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::InitializeProcessInformation(
        CSyncSettingsProvider *this,
        unsigned int dwProcessID)
{
  int v3; // edi
  unsigned __int8 *v4; // rax
  void *obj; // rbx
  signed int LastError; // eax
  signed int v7; // eax
  PSID *v8; // rbx
  signed int v9; // eax
  signed int v10; // eax
  signed int v11; // eax
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > spszPackageSid; // [rsp+30h] [rbp-20h] BYREF
  CAutoHandle<void *> shToken; // [rsp+80h] [rbp+30h] BYREF
  unsigned int packageLength; // [rsp+88h] [rbp+38h] BYREF
  CAutoHandle<void *> shProcess; // [rsp+90h] [rbp+40h] BYREF

  this->_dwProcessID = dwProcessID;
  v3 = 0;
  v4 = (unsigned __int8 *)OpenProcess(0x400u, 0, dwProcessID);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v4);
  obj = shProcess._obj;
  if ( !shProcess._obj )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shToken);
  if ( v3 >= 0 && !OpenProcessToken(obj, 8u, &shToken._obj) )
  {
    v7 = GetLastError();
    v3 = v7;
    if ( v7 > 0 )
      v3 = (unsigned __int16)v7 | 0x80070000;
  }
  v8 = 0LL;
  if ( v3 >= 0 )
  {
    if ( !GetTokenInformation(shToken._obj, TokenAppContainerSid, 0LL, 0, &packageLength) && GetLastError() != 122 )
    {
      v9 = GetLastError();
      v3 = v9;
      if ( v9 > 0 )
        v3 = (unsigned __int16)v9 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( packageLength > 8 )
      {
        v8 = (PSID *)LocalAlloc(0, packageLength);
        if ( !v8 )
          v3 = -2147024882;
        if ( v3 >= 0 && !GetTokenInformation(shToken._obj, TokenAppContainerSid, v8, packageLength, &packageLength) )
        {
          v10 = GetLastError();
          v3 = v10;
          if ( v10 > 0 )
            v3 = (unsigned __int16)v10 | 0x80070000;
        }
      }
      else
      {
        v3 = -2147024809;
      }
    }
  }
  memset(&spszPackageSid, 0, sizeof(spszPackageSid));
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszPackageSid);
    spszPackageSid._cchStringData = -1LL;
    spszPackageSid._cchStringDataCapacity = -1LL;
    if ( !ConvertSidToStringSidW(*v8, &spszPackageSid._pszStringData) )
    {
      v11 = GetLastError();
      v3 = v11;
      if ( v11 > 0 )
        v3 = (unsigned __int16)v11 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( spszPackageSid._pszStringData )
        v3 = Windows::Internal::String::_InitializeHelper(&this->_strPackageSid, spszPackageSid._pszStringData);
      else
        v3 = -2147467261;
    }
  }
  if ( v8 )
    LocalFree(v8);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszPackageSid);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shToken);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcess);
  return (unsigned int)v3;
}
