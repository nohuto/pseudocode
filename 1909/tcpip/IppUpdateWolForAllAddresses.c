/*
 * XREFs of IppUpdateWolForAllAddresses @ 0x1C00BFB9C
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C00BFD60 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0099F1C (IppGetNextAddress.c)
 *     IppUpdateWolForAddress @ 0x1C00BFC70 (IppUpdateWolForAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 */

__int64 __fastcall IppUpdateWolForAllAddresses(volatile signed __int32 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r14
  unsigned __int16 v6; // bx
  __int64 result; // rax
  size_t v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = (__int64)(a1 + 150);
  v10 = 0LL;
  v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 40) + 16LL) + 6LL);
  v11[0] = 0LL;
  v11[1] = 0LL;
  result = IppGetNextAddress(a1, 0LL, (__int64)(a1 + 150), &v10);
  if ( (int)result >= 0 )
  {
    v8 = v6;
    do
    {
      v9 = v10;
      if ( *(int *)(v10 + 104) >= 3 )
        IppUpdateWolForAddress(v10, a2);
      memmove(v11, **(const void ***)(v9 + 16), v8);
      IppDereferenceLocalAddress(v9);
      result = IppGetNextAddress(a1, v11, v3, &v10);
    }
    while ( (int)result >= 0 );
  }
  return result;
}
