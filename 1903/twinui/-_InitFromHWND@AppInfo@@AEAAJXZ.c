/*
 * XREFs of ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x180453F94
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804543C0 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180132648 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180430F98 (-GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     GetVersionDataFromVersionResource @ 0x180453AC0 (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x180453BDC (GetVersionStringFromAppContainerProcess.c)
 */

__int64 __fastcall AppInfo::_InitFromHWND(AppInfo *this)
{
  DWORD dwProcessId; // r8d
  int Error; // edi
  unsigned __int8 *v4; // rax
  void *obj; // rbx
  int fAppContainerProcess; // eax
  void *v7; // rcx
  unsigned int IsAppContainer; // [rsp+60h] [rbp+8h] BYREF
  unsigned int cbToken; // [rsp+68h] [rbp+10h] BYREF
  CAutoHandle<void *> shToken; // [rsp+70h] [rbp+18h] BYREF
  CAutoHandle<void *> shProcess; // [rsp+78h] [rbp+20h] BYREF

  GetWindowThreadProcessId(this->_hWndSource, &this->_dwProcessId);
  dwProcessId = this->_dwProcessId;
  if ( dwProcessId )
  {
    v4 = (unsigned __int8 *)OpenProcess(0x1000u, 0, dwProcessId);
    CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v4);
    obj = shProcess._obj;
    if ( !shProcess._obj )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_18;
    }
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shToken);
    if ( !OpenProcessToken(obj, 8u, &shToken._obj) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_17:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shToken);
LABEL_18:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcess);
        return (unsigned int)Error;
      }
    }
    if ( GetTokenInformation(shToken._obj, TokenIsAppContainer, &IsAppContainer, 4u, &cbToken) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        fAppContainerProcess = this->_fAppContainerProcess;
LABEL_12:
        if ( fAppContainerProcess )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&this->_spszPackageSid);
          v7 = shToken._obj;
          this->_spszPackageSid._cchStringData = -1LL;
          this->_spszPackageSid._cchStringDataCapacity = -1LL;
          Error = CallerIdentity::GetPackageSidStringFromProcessToken(v7, &this->_spszPackageSid._pszStringData);
          if ( Error >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppVersion);
            this->_spszAppVersion._cchStringData = -1LL;
            this->_spszAppVersion._cchStringDataCapacity = -1LL;
            Error = GetVersionStringFromAppContainerProcess(obj, &this->_spszAppVersion._pszStringData);
          }
        }
        if ( !this->_spszAppVersion._pszStringData )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppPublisher);
          this->_spszAppPublisher._cchStringData = -1LL;
          this->_spszAppPublisher._cchStringDataCapacity = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppVersion);
          this->_spszAppVersion._cchStringData = -1LL;
          this->_spszAppVersion._cchStringDataCapacity = -1LL;
          Error = GetVersionDataFromVersionResource(
                    obj,
                    &this->_spszAppVersion._pszStringData,
                    &this->_spszAppPublisher._pszStringData);
        }
        goto LABEL_17;
      }
    }
    fAppContainerProcess = IsAppContainer != 0;
    this->_fAppContainerProcess = fAppContainerProcess;
    goto LABEL_12;
  }
  return (unsigned int)-2147467259;
}
