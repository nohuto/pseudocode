/*
 * XREFs of ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1802A2998
 * Callers:
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1802A4568 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x1802930E4 (--$-0PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU-.c)
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x1802976D0 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter.c)
 *     ??$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YAXPEAV?$shared_ptr@$$CBD@1@PEBD@Z @ 0x18029865C (--$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YAXPEAV-$shared_ptr@$$CBD@1@PEBD@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
bond::blob *__fastcall wil::cloud_store::buffer_to_blob(
        bond::blob *result,
        const wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy> *buffer)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  Windows::Storage::Streams::IBufferByteAccess *m_ptr; // rcx
  char *v8; // rbx
  unsigned int v9; // esi
  const char *Ptr; // rbx
  wil::cloud_store::BufferDeleter _Dt; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int8 *data[2]; // [rsp+28h] [rbp-48h] BYREF
  void *p_Other; // [rsp+38h] [rbp-38h]
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v15; // [rsp+40h] [rbp-30h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> _Other; // [rsp+50h] [rbp-20h] BYREF
  std::shared_ptr<char const > sharedPointerWrapper; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int length; // [rsp+98h] [rbp+28h] BYREF
  wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> v20; // [rsp+A0h] [rbp+30h] BYREF
  wil::com_ptr_t<Windows::Storage::Streams::IBufferByteAccess,wil::err_exception_policy> bufferByteAccess; // [rsp+A8h] [rbp+38h] BYREF

  data[1] = (unsigned __int8 *)-2LL;
  v4 = buffer->m_ptr->get_Length(buffer->m_ptr, &length);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x406u, "internal\\sdk\\inc\\wil\\clouddata.h", v4);
    __debugbreak();
  }
  v5 = buffer->m_ptr->QueryInterface(
         buffer->m_ptr,
         &GUID_905a0fef_bc53_11df_8c49_001e4fc686da,
         (void **)&bufferByteAccess);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x15FDu, "internal\\sdk\\inc\\wil\\ResultMacros.h", v5);
  v6 = bufferByteAccess.m_ptr->Buffer(bufferByteAccess.m_ptr, data);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x40Au, "internal\\sdk\\inc\\wil\\clouddata.h", v6);
    __debugbreak();
  }
  m_ptr = bufferByteAccess.m_ptr;
  v20.m_ptr = (Windows::System::Profile::IEducationSettingsStatics *)bufferByteAccess.m_ptr;
  if ( bufferByteAccess.m_ptr )
  {
    bufferByteAccess.m_ptr->AddRef(bufferByteAccess.m_ptr);
    m_ptr = (Windows::Storage::Streams::IBufferByteAccess *)v20.m_ptr;
  }
  p_Other = &v20;
  v8 = (char *)data[0];
  sharedPointerWrapper = 0LL;
  _Dt.m_bufferByteAccess.m_ptr = m_ptr;
  if ( m_ptr )
    m_ptr->AddRef(m_ptr);
  std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
    &sharedPointerWrapper,
    v8,
    (wil::cloud_store::BufferDeleter)&_Dt);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v20);
  v9 = length;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &_Other,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&sharedPointerWrapper);
  p_Other = &_Other;
  Ptr = sharedPointerWrapper._Ptr;
  result->m_buffer.px = sharedPointerWrapper._Ptr;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v15,
    &_Other);
  boost::detail::shared_count::shared_count(&result->m_buffer.pn, Ptr, &v15);
  boost::detail::sp_deleter_construct<char const,char const>(&result->m_buffer, Ptr);
  if ( _Other._Rep )
    std::_Ref_count_base::_Decref(_Other._Rep);
  result->m_content = result->m_buffer.px;
  result->m_length = v9;
  if ( sharedPointerWrapper._Rep )
    std::_Ref_count_base::_Decref(sharedPointerWrapper._Rep);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&bufferByteAccess);
  return result;
}
