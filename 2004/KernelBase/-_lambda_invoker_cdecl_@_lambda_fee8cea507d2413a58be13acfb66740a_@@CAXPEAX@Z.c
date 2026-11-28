/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_fee8cea507d2413a58be13acfb66740a_@@CAXPEAX@Z @ 0x1800F56F0
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007E464 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 */

void __fastcall _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_(_RTL_SRWLOCK *a1)
{
  volatile signed __int32 **Ptr; // rax
  volatile signed __int32 **v3; // r8
  int v4; // eax
  _RTL_SRWLOCK *v5; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(a1->Ptr) )
  {
    wil::RtlAcquireSRWLockExclusive(&SRWLock, a1 + 1);
    Ptr = (volatile signed __int32 **)a1[10].Ptr;
    v3 = (volatile signed __int32 **)a1[11].Ptr;
    while ( Ptr != v3 )
    {
      _InterlockedAnd(Ptr[1], *(_DWORD *)Ptr != 0 ? -3 : -520);
      Ptr += 2;
    }
    a1[11].Ptr = a1[10].Ptr;
    v4 = 1;
    if ( HIDWORD(a1[3].Ptr) != -1 )
      v4 = HIDWORD(a1[3].Ptr) + 1;
    v5 = SRWLock;
    HIDWORD(a1[3].Ptr) = v4;
    if ( v5 )
      RtlReleaseSRWLockExclusive(v5);
  }
}
