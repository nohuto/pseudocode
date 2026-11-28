/*
 * XREFs of ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z @ 0x180163F1C
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180163BD0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003BD10 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18004BA64 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x180164264 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRemove(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        const unsigned __int16 *a2)
{
  int Size; // edi
  int v5; // r14d
  unsigned int v6; // r15d
  bool RadioInstanceIndex; // al
  __int128 v9; // [rsp+28h] [rbp-48h]
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF
  __int128 v11; // [rsp+60h] [rbp-10h]
  char *v12; // [rsp+A0h] [rbp+30h] BYREF
  int v13; // [rsp+B0h] [rbp+40h] BYREF

  Size = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *))(*(_QWORD *)this + 264LL))(this);
  if ( Size >= 0 )
  {
    v5 = 0;
    v13 = 0;
    v6 = 0;
    LODWORD(v12) = 0;
    if ( (*(int (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *))(*(_QWORD *)this + 264LL))(this) < 0 )
    {
      RadioInstanceIndex = 0;
    }
    else
    {
      RadioInstanceIndex = SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
                             this,
                             a2,
                             (unsigned int *)&v12);
      v6 = (unsigned int)v12;
    }
    if ( RadioInstanceIndex )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)this + 6);
      v12 = (char *)this + 240;
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
               *((_QWORD *)this + 35),
               v6,
               0);
      if ( Size >= 0 )
      {
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 *((_QWORD *)this + 35),
                 &v13);
        v5 = v13;
      }
      if ( this != (SystemSettings::DataModel::CRadioInstanceListBase *)-240LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)this + 6);
      if ( Size >= 0 )
      {
        if ( !v5 )
        {
          LODWORD(v9) = 4;
          *((_QWORD *)&v9 + 1) = 0LL;
          v10 = v9;
          v11 = 0uLL;
          (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 26) + 8LL))((char *)this + 208, &v10);
        }
        LODWORD(v9) = 5;
        *((_QWORD *)&v9 + 1) = 0LL;
        v10 = v9;
        v11 = 0uLL;
        (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 26) + 8LL))((char *)this + 208, &v10);
      }
    }
  }
  return (unsigned int)Size;
}
