/*
 * XREFs of ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EA488
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E9FC0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180114D60 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ??1?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180114D80 (--1-$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x180115410 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveFromTaskbarList(CStartMenuPin *this, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 v3; // rcx
  HRESULT Instance; // ebx
  int (__fastcall **v5)(LPVOID, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  HRESULT v7; // eax
  int (__fastcall ***v9)(LPVOID, GUID *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  Instance = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_0dd79ae2_d156_45d4_9eeb_3b549769e940, (LPVOID *)&v9);
  if ( Instance >= 0 )
  {
    if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v3) )
    {
      v10 = 0LL;
      v5 = *v9;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v10);
      if ( (*v5)(v9, &GUID_19aaf26d_f6e0_4736_b854_9a3def6f80f1, v6) < 0 )
        v7 = ((__int64 (__fastcall *)(int (__fastcall ***)(LPVOID, GUID *, __int64 *), struct _ITEMIDLIST_ABSOLUTE *, _QWORD, __int64))(*v9)[16])(
               v9,
               a2,
               0LL,
               18LL);
      else
        v7 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)v10 + 24LL))(
               v10,
               a2,
               18LL);
      Instance = v7;
      Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::~ComPtr<Windows::UI::Notifications::IToastNotification>(&v10);
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(int (__fastcall ***)(LPVOID, GUID *, __int64 *), struct _ITEMIDLIST_ABSOLUTE *, _QWORD, __int64))(*v9)[16])(
                   v9,
                   a2,
                   0LL,
                   18LL);
    }
    if ( Instance == -2147023728 )
      Instance = 1;
    ((void (*)(void))(*v9)[2])();
  }
  return (unsigned int)Instance;
}
