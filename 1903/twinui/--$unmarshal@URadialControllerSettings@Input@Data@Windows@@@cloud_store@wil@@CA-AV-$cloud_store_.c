/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18028D5AC
 * Callers:
 *     _lambda_f6fc946f27ca500702f025c367de60cd_::operator() @ 0x18028FF44 (_lambda_f6fc946f27ca500702f025c367de60cd_--operator().c)
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180051EF8 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18028851C (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x1802890A8 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x18028E3D4 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1802945D0 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180297794 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 */

// Hidden C++ exception states: #wind=10
wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *__fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(
        wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *result,
        Windows::Internal::Storage::Cloud::ICloudStoreData *data,
        wil::cloud_store_load_options a3)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *v4; // r14
  HRESULT v5; // eax
  Windows::Internal::Storage::Cloud::ICloudStoreData *m_ptr; // rdi
  HRESULT v7; // eax
  Windows::Storage::Streams::IBuffer *v8; // rcx
  const bond::blob *v9; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bond *v11; // rcx
  const char *v12; // r9
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_counted_base *v14; // rbx
  Windows::Storage::Streams::IBuffer *v16; // [rsp+30h] [rbp-F8h] BYREF
  char v17; // [rsp+38h] [rbp-F0h]
  bond::CompactBinaryReader<bond::InputBuffer> reader; // [rsp+40h] [rbp-E8h] BYREF
  bond::InputBuffer inputBuffer; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+98h] [rbp-90h]
  bond::CompactBinaryReader<bond::InputBuffer> v21; // [rsp+A8h] [rbp-80h] BYREF
  bond::blob resulta; // [rsp+D8h] [rbp-50h] BYREF
  void *retaddr; // [rsp+128h] [rbp+0h]
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy> dataBuffer; // [rsp+138h] [rbp+10h] BYREF
  wil::cloud_store_load_options value; // [rsp+140h] [rbp+18h] BYREF
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy> buffer; // [rsp+148h] [rbp+20h] BYREF

  value = a3;
  v20 = -2LL;
  v4 = result;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(result);
  v5 = data->get_Version(data, &v4->m_version);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x56Bu, "internal\\sdk\\inc\\wil\\clouddata.h", v5);
    __debugbreak();
  }
  m_ptr = v4->m_original.m_ptr;
  v4->m_original.m_ptr = data;
  data->AddRef(data);
  if ( m_ptr )
    m_ptr->Release(m_ptr);
  dataBuffer.m_ptr = 0LL;
  v16 = 0LL;
  v17 = 1;
  v7 = data->get_Data(data, &v16);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x579u, "internal\\sdk\\inc\\wil\\clouddata.h", v7);
  if ( v17 )
  {
    v8 = dataBuffer.m_ptr;
    dataBuffer.m_ptr = v16;
    if ( v8 )
      v8->Release(v8);
  }
  if ( dataBuffer.m_ptr )
  {
    buffer.m_ptr = dataBuffer.m_ptr;
    dataBuffer.m_ptr->AddRef(dataBuffer.m_ptr);
    v9 = wil::cloud_store::buffer_to_blob(&resulta, &buffer);
    bond::blob::blob(&inputBuffer.m_blob, v9);
    inputBuffer.m_pointer = 0;
    pi = resulta.m_buffer.pn.pi_;
    if ( resulta.m_buffer.pn.pi_ )
    {
      if ( _InterlockedExchangeAdd(&resulta.m_buffer.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
      {
        pi->dispose(pi);
        if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
          pi->destroy(pi);
      }
    }
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&buffer);
    bond::blob::blob(&reader.m_input.m_blob, &inputBuffer.m_blob);
    try
    {
      reader.m_input.m_pointer = inputBuffer.m_pointer;
      reader.m_version = 1;
      bond::InputBuffer::Read<unsigned short>(&reader.m_input, (unsigned __int16 *)&value);
      bond::InputBuffer::Read<unsigned short>(&reader.m_input, &reader.m_version);
      if ( (_WORD)value != 16963 || reader.m_version > 2u )
        bond::UnknownProtocolException(v11);
      bond::blob::blob(&v21.m_input.m_blob, &reader.m_input.m_blob);
      v21.m_input.m_pointer = reader.m_input.m_pointer;
      v21.m_version = reader.m_version;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        &v21,
        v4);
      v4->m_isDefault = 0;
      if ( reader.m_input.m_blob.m_buffer.pn.pi_ )
      {
        if ( _InterlockedExchangeAdd(&reader.m_input.m_blob.m_buffer.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
        {
          v13 = reader.m_input.m_blob.m_buffer.pn.pi_;
          reader.m_input.m_blob.m_buffer.pn.pi_->dispose(reader.m_input.m_blob.m_buffer.pn.pi_);
          if ( _InterlockedExchangeAdd(&v13->weak_count_, 0xFFFFFFFF) == 1 )
            reader.m_input.m_blob.m_buffer.pn.pi_->destroy(reader.m_input.m_blob.m_buffer.pn.pi_);
        }
      }
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(retaddr, 0x58Cu, "internal\\sdk\\inc\\wil\\clouddata.h", v12);
      result->m_failedDeserialization = 1;
      v4 = result;
    }
    if ( inputBuffer.m_blob.m_buffer.pn.pi_ )
    {
      if ( _InterlockedExchangeAdd(&inputBuffer.m_blob.m_buffer.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
      {
        v14 = inputBuffer.m_blob.m_buffer.pn.pi_;
        inputBuffer.m_blob.m_buffer.pn.pi_->dispose(inputBuffer.m_blob.m_buffer.pn.pi_);
        if ( _InterlockedExchangeAdd(&v14->weak_count_, 0xFFFFFFFF) == 1 )
          inputBuffer.m_blob.m_buffer.pn.pi_->destroy(inputBuffer.m_blob.m_buffer.pn.pi_);
      }
    }
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&dataBuffer);
  return v4;
}
