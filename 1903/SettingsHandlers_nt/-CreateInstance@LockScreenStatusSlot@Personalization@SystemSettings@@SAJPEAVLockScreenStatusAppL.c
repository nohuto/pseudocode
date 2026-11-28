/*
 * XREFs of ?CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppList@23@HHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAPEAV123@@Z @ 0x18015C86C
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18015D310 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C51F0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ??0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ @ 0x18015BF24 (--0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::CreateInstance(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        SystemSettings::Personalization::LockScreenStatusSlot *a5)
{
  _QWORD *v5; // r14
  unsigned int v8; // edi
  SystemSettings::Personalization::LockScreenStatusSlot *v10; // rax
  SystemSettings::Personalization::LockScreenStatusSlot *v11; // rax
  SystemSettings::Personalization::LockScreenStatusSlot *v12; // rbx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a5;
  v8 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  v10 = (SystemSettings::Personalization::LockScreenStatusSlot *)operator new(
                                                                   0x100uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v10
    && (v11 = SystemSettings::Personalization::LockScreenStatusSlot::LockScreenStatusSlot(v10),
        a5 = v11,
        (v12 = v11) != 0LL) )
  {
    *((_DWORD *)v11 + 58) = a2;
    if ( *((_QWORD *)v11 + 30) != a4 )
    {
      if ( a4 )
      {
        v13 = *(_QWORD *)(a4 + 80);
        while ( v13 >= 0 )
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a4 + 80), v13 + 1, v13);
          if ( v14 == v13 )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * v13 + 16));
      }
LABEL_10:
      v16[0] = *((_QWORD *)v12 + 30);
      *((_QWORD *)v12 + 30) = a4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v16);
    }
    *((_DWORD *)v12 + 59) = -1;
    *((_QWORD *)v12 + 31) = a1;
    *v5 = v12;
    a5 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      198LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return v8;
}
