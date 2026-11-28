/*
 * XREFs of _lambda_d67be7846df7ccea9791cb887d7812cf_::operator() @ 0x180377758
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x180379DB0 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PEAI@Z @ 0x180379ED0 (-GetMany@-$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Securit.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d67be7846df7ccea9791cb887d7812cf_::operator()(
        __int64 uIndex,
        unsigned int *puIndexNew,
        _DWORD *a3)
{
  int v5; // edi
  __int64 result; // rax

  v5 = (int)puIndexNew;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)uIndex + 32LL)
                                                                                     + 128LL))(
             *(_QWORD *)(**(_QWORD **)uIndex + 32LL),
             puIndexNew,
             **(unsigned int **)(uIndex + 8),
             **(_QWORD **)(uIndex + 16),
             **(_QWORD **)(uIndex + 24));
  if ( (int)result >= 0 )
    *a3 = v5 + ***(_DWORD ***)(uIndex + 24);
  return result;
}
