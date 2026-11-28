/*
 * XREFs of _lambda_5559b755aeaa184cec8bb919ac105ce7_::operator() @ 0x18019741C
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180198820 (-MoveNext@-$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorageFolde.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0f97851211e14da811b001cf620a8457___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x1801960F4 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_0f97851211e14da811b001cf620a8457___lambda_21.c)
 *     _lambda_0f97851211e14da811b001cf620a8457_::operator() @ 0x1801973BC (_lambda_0f97851211e14da811b001cf620a8457_--operator().c)
 */

__int64 __fastcall lambda_5559b755aeaa184cec8bb919ac105ce7_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  _BYTE ***v2; // rax
  unsigned int *v3; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v5[0] = a1[1];
  v5[1] = &v6;
  v2 = (_BYTE ***)a1[2];
  v6 = v1;
  v3 = (unsigned int *)(v1 + 40);
  if ( *(_BYTE *)(v1 + 56) )
    return lambda_0f97851211e14da811b001cf620a8457_::operator()((__int64)v5, *v3, (_DWORD *)(v1 + 40));
  else
    return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0f97851211e14da811b001cf620a8457___lambda_21ab47c0784fb53533fa32f0984bde81___(
             (volatile signed __int32 *)v3,
             (__int64)v5,
             v2);
}
