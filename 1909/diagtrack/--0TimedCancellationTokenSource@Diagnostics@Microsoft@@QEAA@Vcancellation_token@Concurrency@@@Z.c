/*
 * XREFs of ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18007321C
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800744AC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??$?9VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@YA_NAEBV?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@0@$$T@Z @ 0x180014D20 (--$-9VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHostApiWrappe.c)
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x1800533FC (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x180053F3C (--1cancellation_token@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800566D4 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x1800573F0 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_587216548e3b8d1418eb1bcf5a55c590___ @ 0x180072BCC (Concurrency--cancellation_token--register_callback__lambda_587216548e3b8d1418eb1bcf5a55c590___.c)
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800733D0 (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Cancel@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180073600 (-Cancel@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        _QWORD *a1,
        Concurrency::cancellation_token *a2)
{
  __int64 v4; // rax
  Concurrency::details::_CancellationTokenState **v5; // rcx
  Concurrency::details::_CancellationTokenRegistration **v6; // rdx
  _QWORD *v8; // [rsp+60h] [rbp+18h] BYREF
  Concurrency::details::_CancellationTokenRegistration *v9; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *a1 = v4;
  Concurrency::cancellation_token_source::cancellation_token_source((Concurrency::cancellation_token_source *)(a1 + 1));
  a1[2] = 0LL;
  if ( std::operator!=<Microsoft::Diagnostics::UtcDecoderHostApiWrapper,std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>>(a2) )
  {
    v8 = a1;
    v6 = Concurrency::cancellation_token::register_callback__lambda_587216548e3b8d1418eb1bcf5a55c590___(v5, &v9, &v8);
    Concurrency::cancellation_token_registration::operator=(a1 + 2, v6);
    Concurrency::cancellation_token::~cancellation_token((Concurrency::cancellation_token *)&v9);
  }
  if ( Concurrency::cancellation_token::is_canceled(a2) )
    Microsoft::Diagnostics::TimedCancellationTokenSource::Cancel((Microsoft::Diagnostics::TimedCancellationTokenSource *)a1);
  Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)a2);
  return a1;
}
