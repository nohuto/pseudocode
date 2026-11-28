/*
 * XREFs of ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x18004C564
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$4 @ 0x180070062 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     deflateEnd @ 0x1801DE4C8 (deflateEnd.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<DeflateStream>::~unique_ptr<DeflateStream>(_QWORD *a1)
{
  char *v1; // rbx

  v1 = (char *)*a1;
  if ( *a1 )
  {
    deflateEnd(*a1);
    std::vector<unsigned char>::_Tidy(v1 + 88);
    operator delete(v1, (const struct std::nothrow_t *)0x78);
  }
}
