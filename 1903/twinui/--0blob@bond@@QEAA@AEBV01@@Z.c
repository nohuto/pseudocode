/*
 * XREFs of ??0blob@bond@@QEAA@AEBV01@@Z @ 0x18028E3D4
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18028D5AC (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::blob::blob(bond::blob *this, const bond::blob *__that)
{
  boost::detail::sp_counted_base *pi; // rax

  this->m_buffer.px = __that->m_buffer.px;
  pi = __that->m_buffer.pn.pi_;
  this->m_buffer.pn.pi_ = pi;
  if ( pi )
    _InterlockedIncrement(&pi->use_count_);
  this->m_content = __that->m_content;
  this->m_length = __that->m_length;
}
