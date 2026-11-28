/*
 * XREFs of IppUpdateWolForAllAddresses @ 0x1C014BA50
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C014AF00 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0080EE8 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IppUpdateWolForAddress @ 0x1C015CAEC (IppUpdateWolForAddress.c)
 */

__int64 __fastcall IppUpdateWolForAllAddresses(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  PRTL_AVL_TABLE *v3; // r14
  unsigned __int16 v6; // bx
  __int64 result; // rax
  size_t v8; // rsi
  PRTL_AVL_TABLE *v9; // rbx
  PRTL_AVL_TABLE *v10; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *a1;
  v3 = (PRTL_AVL_TABLE *)(a1 + 75);
  v10 = 0LL;
  v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 40) + 16LL) + 6LL);
  result = IppGetNextAddress((volatile signed __int32 *)a1, 0LL, (PRTL_AVL_TABLE *)a1 + 75, &v10);
  if ( (int)result >= 0 )
  {
    v8 = v6;
    do
    {
      v9 = v10;
      if ( *((int *)v10 + 26) >= 3 )
        IppUpdateWolForAddress(v10, a2);
      memmove(v11, v9[2]->BalancedRoot.Parent, v8);
      IppDereferenceLocalAddress((__int64)v9);
      result = IppGetNextAddress((volatile signed __int32 *)a1, v11, v3, &v10);
    }
    while ( (int)result >= 0 );
  }
  return result;
}
