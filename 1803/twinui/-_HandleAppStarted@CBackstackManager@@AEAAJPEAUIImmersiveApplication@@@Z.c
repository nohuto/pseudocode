/*
 * XREFs of ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18003C4EC
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003C680 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18003B9F8 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x18003C36C (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18003C950 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_HandleAppStarted(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  HRESULT v2; // ebx
  struct _FILETIME *v5; // r8
  const struct _FILETIME *v7; // r8
  FILETIME v8; // rax
  void *ppvOut; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h] BYREF
  int v11; // [rsp+2Ch] [rbp-44h] BYREF
  FILETIME v12; // [rsp+30h] [rbp-40h] BYREF
  FILETIME v13; // [rsp+38h] [rbp-38h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 173) )
  {
    if ( (unsigned int)ImmersiveApplicationLayout::IsDesktopApp(a2, a2) )
    {
      *((_BYTE *)this + 173) = 1;
      if ( BackstackHelpers::IsBackstackTimestampForApp(a2, &BackstackHelpers::s_FILETIME_MIN, v5) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        v2 = IUnknown_QueryService(
               *((IUnknown **)this + 2),
               &IID_IImmersiveSystemMode,
               &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
               &ppvOut);
        if ( v2 < 0 )
          goto LABEL_15;
        v2 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v11);
        if ( v2 < 0 )
          goto LABEL_15;
        (*(void (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v10);
        if ( v10 || !v11 )
        {
          v8 = BackstackHelpers::s_FILETIME_MAX;
        }
        else if ( *((_BYTE *)this + 172) )
        {
          v2 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, FILETIME *))(*(_QWORD *)a2 + 80LL))(a2, &v13);
          if ( v2 < 0 )
          {
LABEL_15:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            return (unsigned int)v2;
          }
          v8 = v13;
        }
        else
        {
          v8 = BackstackHelpers::s_FILETIME_MIN;
        }
        v12 = v8;
        v2 = BackstackHelpers::SetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&v12, v7);
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)v2;
}
