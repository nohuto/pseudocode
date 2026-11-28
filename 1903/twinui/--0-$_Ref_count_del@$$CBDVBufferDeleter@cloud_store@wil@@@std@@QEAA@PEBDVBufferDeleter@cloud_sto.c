/*
 * XREFs of ??0?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@PEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18028DB44
 * Callers:
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18028C3E0 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>(
        std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter> *this,
        const char *_Px,
        wil::cloud_store::BufferDeleter _Dt)
{
  Windows::Storage::Streams::IBufferByteAccess_vtbl *v5; // rcx

  this->_Ptr = _Px;
  this->_Uses = 1;
  this->_Weaks = 1;
  this->__vftable = (std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter>_vtbl *)std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`vftable';
  v5 = _Dt.m_bufferByteAccess.m_ptr->__vftable;
  this->_Dtor.m_bufferByteAccess.m_ptr = (Windows::Storage::Streams::IBufferByteAccess *)_Dt.m_bufferByteAccess.m_ptr->__vftable;
  if ( v5 )
    (*((void (__fastcall **)(Windows::Storage::Streams::IBufferByteAccess_vtbl *))v5->QueryInterface + 1))(v5);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)_Dt.m_bufferByteAccess.m_ptr);
}
