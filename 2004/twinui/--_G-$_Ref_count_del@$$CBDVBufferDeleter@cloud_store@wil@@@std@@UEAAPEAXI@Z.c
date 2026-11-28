/*
 * XREFs of ??_G?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEAAPEAXI@Z @ 0x18025B020
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C03FC (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 */

__int64 *__fastcall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`scalar deleting destructor'(
        __int64 *a1,
        char a2)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(a1 + 3);
  *a1 = (__int64)&std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
