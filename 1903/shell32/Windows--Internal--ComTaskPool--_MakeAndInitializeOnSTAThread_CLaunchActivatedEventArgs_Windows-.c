/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___ @ 0x180530E40
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180531B70 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8b199a0feb076873244f725fed1af37___ @ 0x180530D8C (Windows--Internal--ComTaskPool--QueueTask__lambda_c8b199a0feb076873244f725fed1af37___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___(
        APTTYPE a1,
        int a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  int v9; // ebx
  __int64 v10; // rcx
  _QWORD v12[4]; // [rsp+20h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+60h] [rbp+20h] BYREF
  int v14; // [rsp+68h] [rbp+28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v14 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v14 = 0;
  v16 = 0LL;
  v12[1] = &v16;
  v12[2] = &v14;
  v12[0] = a4;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_c8b199a0feb076873244f725fed1af37___(v6, v8, v7, (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v14;
    if ( v14 >= 0 )
    {
      *a3 = 0LL;
      v10 = v16;
      if ( !v16 )
      {
        v9 = 0;
        goto LABEL_12;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v16 + 24LL))(
             v16,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a3);
    }
  }
  v10 = v16;
LABEL_12:
  if ( v10 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
