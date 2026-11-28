/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18009C300
 * Callers:
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18009BF00 (-MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 *     ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18009C0D0 (-GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
        CImmersiveWindowFactoryBase *this,
        const _GUID *__formal,
        void *a3,
        unsigned int a4,
        void *__formal_0,
        unsigned int a6,
        unsigned int *pSize)
{
  int v7; // r11d
  unsigned int v8; // r9d
  unsigned int v9; // edx
  unsigned int v10; // eax
  signed int v11; // r8d
  unsigned int v12; // ecx
  __int64 result; // rax
  unsigned int v14; // eax
  unsigned int v15; // ecx

  *pSize = 0;
  v7 = -1;
  v8 = -1;
  v9 = LOBYTE(this->_pszAppID) != 0 ? 27 : 23;
  v10 = LOBYTE(this->_pszAppID) != 0 ? 28 : 24;
  if ( v10 >= v9 )
    v8 = LOBYTE(this->_pszAppID) != 0 ? 28 : 24;
  v11 = v10 < v9 ? 0x80070216 : 0;
  if ( v10 >= v9 && this->_fInitializedOrientation )
  {
    v14 = v8 + 4;
    v15 = v8;
    if ( v8 + 4 >= v8 )
      v7 = v8 + 4;
    v8 = v7;
    v11 = v14 < v15 ? 0x80070216 : 0;
  }
  v12 = *pSize;
  result = (unsigned int)v11;
  if ( v11 >= 0 )
    v12 = v8;
  *pSize = v12;
  return result;
}
