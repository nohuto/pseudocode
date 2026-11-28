/*
 * XREFs of ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180297794
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18028D5AC (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800BCD6C (--$query@UIBufferByteAccess@Streams@Storage@Windows@@@-$com_ptr_t@UIBuffer@Streams@Storage@Windo.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x180287D90 (--$-0PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU-.c)
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18028C3E0 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter.c)
 *     ??$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YAXPEAV?$shared_ptr@$$CBD@1@PEBD@Z @ 0x18028D19C (--$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YAXPEAV-$shared_ptr@$$CBD@1@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
bond::blob *__fastcall wil::cloud_store::buffer_to_blob(
        bond::blob *result,
        wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy> *buffer)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  Windows::Storage::Streams::IBufferByteAccess *m_ptr; // rcx
  char *v7; // rbx
  unsigned int v8; // esi
  const char *Ptr; // rbx
  wil::cloud_store::BufferDeleter _Dt; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int8 *data[2]; // [rsp+28h] [rbp-48h] BYREF
  void *p_Other; // [rsp+38h] [rbp-38h]
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v14; // [rsp+40h] [rbp-30h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> _Other; // [rsp+50h] [rbp-20h] BYREF
  std::shared_ptr<char const > sharedPointerWrapper; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int length; // [rsp+98h] [rbp+28h] BYREF
  wil::com_ptr_t<ITaskService,wil::err_returncode_policy> v19; // [rsp+A0h] [rbp+30h] BYREF
  wil::com_ptr_t<Windows::Storage::Streams::IBufferByteAccess,wil::err_exception_policy> bufferByteAccess; // [rsp+A8h] [rbp+38h] BYREF

  data[1] = (unsigned __int8 *)-2LL;
  v4 = buffer->m_ptr->get_Length(buffer->m_ptr, &length);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x5A1u, "internal\\sdk\\inc\\wil\\clouddata.h", v4);
    __debugbreak();
  }
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::query<Windows::Storage::Streams::IBufferByteAccess>(
    buffer,
    &bufferByteAccess);
  v5 = bufferByteAccess.m_ptr->Buffer(bufferByteAccess.m_ptr, data);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x5A5u, "internal\\sdk\\inc\\wil\\clouddata.h", v5);
    __debugbreak();
  }
  m_ptr = bufferByteAccess.m_ptr;
  v19.m_ptr = (ITaskService *)bufferByteAccess.m_ptr;
  if ( bufferByteAccess.m_ptr )
  {
    bufferByteAccess.m_ptr->AddRef(bufferByteAccess.m_ptr);
    m_ptr = (Windows::Storage::Streams::IBufferByteAccess *)v19.m_ptr;
  }
  p_Other = &v19;
  v7 = (char *)data[0];
  sharedPointerWrapper = 0LL;
  _Dt.m_bufferByteAccess.m_ptr = m_ptr;
  if ( m_ptr )
    m_ptr->AddRef(m_ptr);
  std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
    &sharedPointerWrapper,
    v7,
    (wil::cloud_store::BufferDeleter)&_Dt);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v19);
  v8 = length;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &_Other,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&sharedPointerWrapper);
  p_Other = &_Other;
  Ptr = sharedPointerWrapper._Ptr;
  result->m_buffer.px = sharedPointerWrapper._Ptr;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v14,
    &_Other);
  boost::detail::shared_count::shared_count(&result->m_buffer.pn, Ptr, &v14);
  boost::detail::sp_deleter_construct<char const,char const>(&result->m_buffer, Ptr);
  if ( _Other._Rep )
    std::_Ref_count_base::_Decref(_Other._Rep);
  result->m_content = result->m_buffer.px;
  result->m_length = v8;
  if ( sharedPointerWrapper._Rep )
    std::_Ref_count_base::_Decref(sharedPointerWrapper._Rep);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&bufferByteAccess);
  return result;
}
