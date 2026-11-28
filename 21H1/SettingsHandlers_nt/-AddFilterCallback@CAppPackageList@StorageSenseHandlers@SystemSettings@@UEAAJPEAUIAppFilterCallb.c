/*
 * XREFs of ?AddFilterCallback@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppFilterCallback@DataModel@3@@Z @ 0x180206EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18020B7B4 (--0-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIAp.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::AddFilterCallback(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppFilterCallback *a2)
{
  int v4; // ebx
  void *v5; // rax
  __int64 v6; // rcx

  if ( *((_QWORD *)this + 8) )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::DataModel::IAppFilterCallback *))(**((_QWORD **)this + 8) + 104LL))(
                           *((_QWORD *)this + 8),
                           a2);
  *((_QWORD *)this + 8) = 0LL;
  v4 = 0;
  v5 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( !v5
    || (v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>(v5)) == 0 )
  {
    v4 = -2147024882;
  }
  if ( v4 >= 0 )
  {
    *((_QWORD *)this + 8) = v6;
    v6 = 0LL;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v4 >= 0 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::DataModel::IAppFilterCallback *))(**((_QWORD **)this + 8) + 104LL))(
                           *((_QWORD *)this + 8),
                           a2);
  return (unsigned int)v4;
}
