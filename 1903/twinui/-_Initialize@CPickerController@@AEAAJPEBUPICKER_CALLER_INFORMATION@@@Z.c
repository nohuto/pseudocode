/*
 * XREFs of ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18033ACFC
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180335DB0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18033AFE8 (-_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_SetContractID@CPickerController@@AEAAJXZ @ 0x18033B9C8 (-_SetContractID@CPickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CPickerController::_Initialize(
        CPickerController *this,
        const PICKER_CALLER_INFORMATION *pCallerInformation)
{
  HACCEL AcceleratorsW; // rax
  HACCEL__ *obj; // rcx
  HACCEL__ *v6; // rbx
  int Error; // ebx
  unsigned __int64 v8; // rsi
  unsigned int v9; // edx
  void *v10; // rcx
  unsigned __int64 v11; // r9
  wchar_t *pszPackageFamilyName; // r8
  unsigned int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  wchar_t *pszPackageFullName; // r8
  unsigned int v17; // edx
  void *v18; // rcx
  wchar_t *pszSQMPackageName; // r8
  unsigned __int64 v21; // [rsp+20h] [rbp-18h]

  AcceleratorsW = LoadAcceleratorsW((HINSTANCE)&CLSID_OpenControlPanel, (LPCWSTR)0x3E9);
  obj = this->_shAccelerators._obj;
  this->_shAccelerators._obj = 0LL;
  v6 = AcceleratorsW;
  if ( obj )
    DestroyAcceleratorTable(obj);
  this->_shAccelerators._obj = v6;
  if ( v6 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = CPickerController::_InitializePersistenceState(this, pCallerInformation);
    if ( Error >= 0 )
    {
      Error = this->v_InitializePicker(this);
      if ( Error >= 0 )
      {
        v8 = -1LL;
        if ( pCallerInformation->pszPackageFamilyName )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPackageFamilyName);
          this->_spszPackageFamilyName._cchStringData = -1LL;
          v11 = -1LL;
          this->_spszPackageFamilyName._cchStringDataCapacity = -1LL;
          pszPackageFamilyName = pCallerInformation->pszPackageFamilyName;
          do
            ++v11;
          while ( pszPackageFamilyName[v11] );
          Error = _AllocStringWorker<CTCoAllocPolicy>(
                    v10,
                    v9,
                    pszPackageFamilyName,
                    v11,
                    v21,
                    &this->_spszPackageFamilyName._pszStringData);
        }
        else
        {
          Error = 0;
        }
        if ( Error >= 0 )
        {
          if ( pCallerInformation->pszPackageFullName )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPackageFullName);
            this->_spszPackageFullName._cchStringData = -1LL;
            v15 = -1LL;
            this->_spszPackageFullName._cchStringDataCapacity = -1LL;
            pszPackageFullName = pCallerInformation->pszPackageFullName;
            do
              ++v15;
            while ( pszPackageFullName[v15] );
            Error = _AllocStringWorker<CTCoAllocPolicy>(
                      v14,
                      v13,
                      pszPackageFullName,
                      v15,
                      v21,
                      &this->_spszPackageFullName._pszStringData);
          }
          else
          {
            Error = 0;
          }
          if ( Error >= 0 )
          {
            if ( pCallerInformation->pszSQMPackageName )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSQMPackageName);
              this->_spszSQMPackageName._cchStringData = -1LL;
              this->_spszSQMPackageName._cchStringDataCapacity = -1LL;
              pszSQMPackageName = pCallerInformation->pszSQMPackageName;
              do
                ++v8;
              while ( pszSQMPackageName[v8] );
              Error = _AllocStringWorker<CTCoAllocPolicy>(
                        v18,
                        v17,
                        pszSQMPackageName,
                        v8,
                        v21,
                        &this->_spszSQMPackageName._pszStringData);
            }
            else
            {
              Error = 0;
            }
            if ( Error >= 0 )
              Error = CPickerController::_SetContractID(this);
          }
        }
      }
      this->v_DetermineInitialNavigationLocation(this);
    }
  }
  return (unsigned int)Error;
}
