/*
 * XREFs of ?_Destroy@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@EEAAXXZ @ 0x1802A0340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Destroy(
        std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter> *this)
{
  Windows::Storage::Streams::IBufferByteAccess *m_ptr; // rdx

  m_ptr = this->_Dtor.m_bufferByteAccess.m_ptr;
  this->_Dtor.m_bufferByteAccess.m_ptr = 0LL;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
}
