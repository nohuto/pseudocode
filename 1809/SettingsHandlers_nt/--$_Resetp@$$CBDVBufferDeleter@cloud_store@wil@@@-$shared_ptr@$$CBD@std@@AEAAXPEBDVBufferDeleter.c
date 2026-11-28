/*
 * XREFs of ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x180044BCC
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180046C40 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x180028DA8 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ??0?$com_ptr_t@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180045C0C (--0-$com_ptr_t@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exceptio.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v6; // rbx
  char v9; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    v6 = operator new(0x20uLL);
    if ( v6 )
    {
      wil::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>(
        &v9,
        a3);
      v6[2] = 1;
      v6[3] = 1;
      *(_QWORD *)v6 = &std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`vftable';
      *((_QWORD *)v6 + 2) = a2;
      wil::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>(
        v6 + 6,
        &v9);
      wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v9);
    }
    std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
      a1,
      a2,
      (__int64)v6);
  }
  catch ( ... )
  {
    SafeRelease<IQueryContinue>(a3);
    throw;
  }
  return wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(a3);
}
