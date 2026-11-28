/*
 * XREFs of ??1?$MakeAllocator@U?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001CF28
 * Callers:
 *     ??$MakeAndInitialize@U?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@Z @ 0x18001CD30 (--$MakeAndInitialize@U-$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@.c)
 *     ??$MakeAndInitialize@U?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@@Z @ 0x18001CE10 (--$MakeAndInitialize@U-$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Secu.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>>::~MakeAllocator<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)1);
}
