/*
 * XREFs of ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18028C3E0
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180297794 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013988C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@PEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18028DB44 (--0-$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@PEBDVBufferDeleter@cloud_sto.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
        std::shared_ptr<char const > *this,
        char *_Px,
        wil::cloud_store::BufferDeleter _Dt)
{
  std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter> *v6; // rdi
  std::_Ref_count_base *v7; // rax
  Windows::Storage::Streams::IBufferByteAccess *v8; // rcx
  wil::cloud_store::BufferDeleter v10; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    v6 = (std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter> *)operator new(0x20uLL);
    v7 = 0LL;
    if ( v6 )
    {
      v8 = (Windows::Storage::Streams::IBufferByteAccess *)_Dt.m_bufferByteAccess.m_ptr->__vftable;
      v10.m_bufferByteAccess.m_ptr = v8;
      if ( v8 )
        v8->AddRef(v8);
      std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>(
        v6,
        _Px,
        (wil::cloud_store::BufferDeleter)&v10);
    }
    std::_Ptr_base<CCrashDetector>::_Reset0(
      (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)this,
      (SplashScreen::CBasicSplashScreenLayout *)_Px,
      v7);
  }
  catch ( ... )
  {
    SafeRelease<IShellItemArray>((IQueryAssociations **)_Dt.m_bufferByteAccess.m_ptr);
    throw;
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)_Dt.m_bufferByteAccess.m_ptr);
}
