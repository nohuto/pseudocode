/*
 * XREFs of ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCompactOverlayManager@@@Z @ 0x180196B54
 * Callers:
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x180077240 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb__void_ @ 0x180019880 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_6d8ca5dc633804b6ac720caad6913ceb.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IImmersiveApplicationNotificationService@@$BBI@AA @ 0x1800D1FD0 (--_9IImmersiveApplicationNotificationService@@$BBI@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CompactOverlayManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = a4;
  if ( *(_DWORD *)(a1 + 120) )
  {
    v6 = -2147019873;
    v7 = 40LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\inc\\smartcookie.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 =  IImmersiveApplicationNotificationService::`vcall'{24,{flat}}(a2);
  if ( v6 < 0 )
  {
    v7 = 41LL;
    goto LABEL_3;
  }
  v11 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
  v9[0] = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
  v9[1] = (__int64) IImmersiveWindowMessageService::`vcall'{32,{flat}};
  wistd::function_long___cdecl_unsigned_long__::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb__void_(
    (_QWORD *)a1,
    v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  return 0LL;
}
