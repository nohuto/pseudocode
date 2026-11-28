/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1800FFCC8
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180105FF0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180105F74 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x180105FC0 (-IsRunningWdagContainer@@YA_NXZ.c)
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180106BD0 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     McTemplateU0zqj @ 0x1801079DC (McTemplateU0zqj.c)
 *     McTemplateU0zqjq @ 0x180107A90 (McTemplateU0zqjq.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const WCHAR *a2,
        enum ACTIVATIONERROR_DISMISS_METHOD *a3)
{
  LPWSTR FileNameW; // rax
  __int64 result; // rax
  int v8; // edx
  __int64 v9; // rcx
  void *ppv; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)a3 = 0;
  if ( a2 )
  {
    if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) )
    {
      if ( IsRunningWdagContainer() )
        FileNameW = PathFindFileNameW(a2);
      else
        FileNameW = (LPWSTR)a2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 32,
        (const unsigned __int16 *)FileNameW,
        0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
      ppv = 0LL;
      *((_QWORD *)this + 5) = -1LL;
      *((_QWORD *)this + 6) = -1LL;
      *((_QWORD *)this + 4) = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4100u,
             a2,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, (char *)this + 32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  result = CActivationErrorPopup::_CreateAndFillPopup(this);
  if ( (int)result >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj(*((_QWORD *)this + 3), v8, (_DWORD)a2, **((_DWORD **)this + 3), *((_QWORD *)this + 3) + 100LL);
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
    v9 = *((_QWORD *)this + 3);
    result = *(unsigned int *)(v9 + 88);
    if ( !(_DWORD)result || *((_DWORD *)this + 14) != 2 )
    {
      result = *(unsigned int *)(v9 + 92);
      if ( !(_DWORD)result || *((_DWORD *)this + 14) != 3 )
        return 2556505LL;
    }
  }
  return result;
}
