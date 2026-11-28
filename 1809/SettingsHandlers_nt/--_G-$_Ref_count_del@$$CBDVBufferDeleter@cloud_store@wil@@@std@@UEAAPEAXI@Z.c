/*
 * XREFs of ??_G?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEAAPEAXI@Z @ 0x180046460
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 */

_QWORD *__fastcall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(a1 + 3);
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
