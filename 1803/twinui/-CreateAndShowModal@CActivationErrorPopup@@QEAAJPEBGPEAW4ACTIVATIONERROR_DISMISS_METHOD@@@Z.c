/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1800AB210
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180017320 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x1800175A8 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x1800B1218 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     McTemplateU0zqj @ 0x1800B1D58 (McTemplateU0zqj.c)
 *     McTemplateU0zqjq @ 0x1800B1DFC (McTemplateU0zqjq.c)
 *     ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1803B17E4 (-GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const WCHAR *a2,
        enum ACTIVATIONERROR_DISMISS_METHOD *a3)
{
  unsigned __int16 **v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 result; // rax
  int v10; // edx
  __int64 v11; // rcx

  *(_DWORD *)a3 = 0;
  if ( a2 )
  {
    v6 = (unsigned __int16 **)((char *)this + 32);
    if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        v6,
        v7,
        0xFFFFFFFFFFFFFFFFuLL,
        v8);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
      v6[1] = (unsigned __int16 *)-1LL;
      v6[2] = (unsigned __int16 *)-1LL;
      GetNormalDisplayNameFromAppId(a2, v6);
    }
  }
  result = CActivationErrorPopup::_CreateAndFillPopup(this);
  if ( (int)result >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj(*((_QWORD *)this + 3), v10, (_DWORD)a2, **((_DWORD **)this + 3), *((_QWORD *)this + 3) + 100LL);
    StartMessagePump();
    *(_DWORD *)a3 = *((_DWORD *)this + 14);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqjq(
        *((_QWORD *)this + 3) + 100,
        *((_QWORD *)this + 3),
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL,
        *((_DWORD *)this + 14));
    v11 = *((_QWORD *)this + 3);
    result = *(unsigned int *)(v11 + 88);
    if ( !(_DWORD)result || *((_DWORD *)this + 14) != 2 )
    {
      result = *(unsigned int *)(v11 + 92);
      if ( !(_DWORD)result || *((_DWORD *)this + 14) != 3 )
        return 2556505LL;
    }
  }
  return result;
}
