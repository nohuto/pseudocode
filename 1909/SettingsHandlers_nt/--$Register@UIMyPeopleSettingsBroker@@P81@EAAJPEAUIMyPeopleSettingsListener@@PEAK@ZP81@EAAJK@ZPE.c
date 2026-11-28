/*
 * XREFs of ??$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z @ 0x180072B74
 * Callers:
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180072E3C (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     wistd::__function::__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl(unsigned_long)_::__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl(unsigned_long)_ @ 0x180072CA8 (wistd--__function--__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl(unsigned_long)_.c)
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180072D6C (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 *     ??_9IMyPeopleSettingsBroker@@$BFA@AA @ 0x1800A426C (--_9IMyPeopleSettingsBroker@@$BFA@AA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 SmartCookie::Register<IMyPeopleSettingsBroker,long (IMyPeopleSettingsBroker::*)(IMyPeopleSettingsListener *,unsigned long *),long (IMyPeopleSettingsBroker::*)(unsigned long),SystemSettings::Taskbar::TaskbarSettingsSingleton *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 120) )
  {
    v5 = -2147019873;
    v6 = 40LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\inc\\smartcookie.h",
      (const char *)(unsigned int)v5,
      v8[0]);
    return (unsigned int)v5;
  }
  v5 =  IMyPeopleSettingsBroker::`vcall'{80,{flat}}(a2, &qword_18036BE68);
  if ( v5 < 0 )
  {
    v6 = 41LL;
    goto LABEL_3;
  }
  v10 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)va);
  v8[0] = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
  v8[1] = (__int64) IMyPeopleSettingsBroker::`vcall'{88,{flat}};
  wistd::function<long (unsigned long)>::operator=(a1);
  *(_QWORD *)(a1 + 112) = wistd::__function::__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl_unsigned_long__::__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl_unsigned_long__(
                            a1 + 8,
                            v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
  return 0LL;
}
