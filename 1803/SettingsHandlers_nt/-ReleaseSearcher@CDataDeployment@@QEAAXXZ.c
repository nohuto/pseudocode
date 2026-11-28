/*
 * XREFs of ?ReleaseSearcher@CDataDeployment@@QEAAXXZ @ 0x180226098
 * Callers:
 *     _lambda_6ec2a720358684709c1d5ae0fe2cdcbf_::_lambda_invoker_cdecl_ @ 0x180054090 (_lambda_6ec2a720358684709c1d5ae0fe2cdcbf_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z @ 0x180074200 (--0-$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_ptr@V?$shared_ptr@VCUpdateSearcher@@@std@@U?$default_delete@V?$shared_ptr@VCUpdateSearcher@@@std@@@2@@std@@QEAA@XZ @ 0x180074234 (--1-$unique_ptr@V-$shared_ptr@VCUpdateSearcher@@@std@@U-$default_delete@V-$shared_ptr@VCUpdateSe.c)
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180074270 (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ?reset@?$unique_ptr@V?$shared_ptr@VCUpdateSearcher@@@std@@U?$default_delete@V?$shared_ptr@VCUpdateSearcher@@@std@@@2@@std@@QEAAXPEAV?$shared_ptr@VCUpdateSearcher@@@2@@Z @ 0x1800746C8 (-reset@-$unique_ptr@V-$shared_ptr@VCUpdateSearcher@@@std@@U-$default_delete@V-$shared_ptr@VCUpda.c)
 *     ??0ScopedRead@ReaderWriterLock@@QEAA@AEAV1@@Z @ 0x180225958 (--0ScopedRead@ReaderWriterLock@@QEAA@AEAV1@@Z.c)
 *     ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x180225A6C (--1ScopedRead@ReaderWriterLock@@QEAA@XZ.c)
 */

void __fastcall CDataDeployment::ReleaseSearcher(CDataDeployment *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK v6; // [rsp+58h] [rbp+10h] BYREF

  ReaderWriterLock::ScopedRead::ScopedRead((ReaderWriterLock::ScopedRead *)&v6, (RTL_SRWLOCK *)this + 6);
  if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)this + 8) != -1 )
  {
    v5 = 0LL;
    v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
      v3 = std::shared_ptr<char const>::shared_ptr<char const>(v2, (__int64 *)this + 8);
    else
      v3 = 0LL;
    std::unique_ptr<std::shared_ptr<CUpdateSearcher>>::reset(&v5, v3);
    v4 = v5;
    if ( v5 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(
                           lambda_49cfec108a59b99d7a59197c634fafef_::_lambda_invoker_cdecl_,
                           v5,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
        v4 = 0LL;
      v5 = v4;
    }
    std::unique_ptr<std::shared_ptr<CUpdateSearcher>>::~unique_ptr<std::shared_ptr<CUpdateSearcher>>((__int64 *)&v5);
  }
  ReaderWriterLock::ScopedRead::~ScopedRead(&v6);
}
