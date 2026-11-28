/*
 * XREFs of ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800710BC
 * Callers:
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VTriggerCategory@23@@Z @ 0x180070314 (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@DU-$char_traits@D@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800586A4 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18007008C (--0DeflateStream@@QEAA@XZ.c)
 *     ??4?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007015C (--4-$unique_ptr@VDeflateStream@@U-$default_delete@VDeflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070214 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     deflateEnd @ 0x1801DE4C8 (deflateEnd.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AsimovEventBuffer::ShouldUseStreamingCompression(
        Microsoft::Diagnostics::AsimovEventBuffer *this,
        __int64 a2)
{
  void **v2; // rsi
  _QWORD *v4; // rdi
  void *v5; // rbx
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7[3]; // [rsp+40h] [rbp-18h] BYREF
  void *v8; // [rsp+60h] [rbp+8h] BYREF

  v2 = (void **)((char *)this + 120);
  if ( *((_QWORD *)this + 15) )
    return 1;
  v4 = (_QWORD *)((char *)this + 88);
  if ( (unsigned __int64)(*((_QWORD *)this + 13) + a2) > 0x40000 )
  {
    v8 = operator new(0x78uLL);
    v8 = DeflateStream::DeflateStream((DeflateStream *)v8);
    std::unique_ptr<DeflateStream>::operator=(v2, &v8);
    v5 = v8;
    if ( v8 )
    {
      deflateEnd(v8);
      std::vector<unsigned char>::_Tidy((__int64)v5 + 88);
      operator delete(v5, (const struct std::nothrow_t *)0x78);
    }
    v6 = *(_OWORD *)gslp::container_to_bytes<std::string>(v7, v4);
    DeflateStream::AddData((__int64)*v2, (__int64 *)&v6);
    v4[2] = 0LL;
    if ( v4[3] >= 0x10uLL )
      v4 = (_QWORD *)*v4;
    *(_BYTE *)v4 = 0;
    return 1;
  }
  return 0;
}
