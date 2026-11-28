/*
 * XREFs of IppAddAuthenticationHeader @ 0x1C016C230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IpSecAhInitOutbound @ 0x1C0223930 (IpSecAhInitOutbound.c)
 */

__int64 __fastcall IppAddAuthenticationHeader(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int *a5)
{
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  char v10; // al
  _BYTE v11[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-30h] BYREF

  result = IpSecAhInitOutbound(*(_QWORD *)(a1 + 8), v12);
  if ( (int)result >= 0 )
  {
    v8 = *(unsigned int *)(a3 + 40);
    v9 = *(_QWORD *)(a3 + 32);
    v10 = (((unsigned __int64)*a5 + 12) >> 2) - 2;
    v12[0] = a4;
    v12[1] = v10;
    RtlCopyBufferToMdl(v12, v9, v8, 12LL, v11);
    result = 0LL;
    *((_BYTE *)a5 + 40) = 1;
  }
  return result;
}
