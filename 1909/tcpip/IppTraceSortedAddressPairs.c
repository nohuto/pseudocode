/*
 * XREFs of IppTraceSortedAddressPairs @ 0x1C0194E58
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C006FBD4 (IppCreateSortedAddressPairs.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B1260 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppCompareSortAddressInfo @ 0x1C0062430 (IppCompareSortAddressInfo.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0br0br0br0qsqqq @ 0x1C0195290 (McTemplateK0qbr0br0br0br0qsqqq.c)
 */

__int64 __fastcall IppTraceSortedAddressPairs(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, int a5, char a6)
{
  unsigned int *v6; // rbx
  __int64 result; // rax
  unsigned int *v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // r14
  const char *v14; // rsi
  __int64 v15; // rax
  __int64 *v16; // r11
  __int64 v17; // rax
  __int64 *v18; // r10
  char v19[8]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v20[3]; // [rsp+78h] [rbp-60h] BYREF
  int v21; // [rsp+90h] [rbp-48h]

  v6 = a4;
  v20[0] = 23LL;
  v20[1] = 0LL;
  v20[2] = 0LL;
  v21 = 0;
  result = (unsigned int)(a5 - 1);
  if ( a5 != 1 )
  {
    v10 = a4 + 2;
    v11 = (unsigned int)result;
    v12 = a3 + 8;
    do
    {
      v13 = v12 + 44;
      result = IppCompareSortAddressInfo(v12, (char *)(v12 + 44), v19);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB5 & 2) != 0 )
      {
        v14 = "D";
        if ( (*(_WORD *)v19 & 0xF00) != 0 )
          v14 = "S";
        v15 = *v10;
        if ( (_DWORD)v15 == -1 )
          v16 = v20;
        else
          v16 = (__int64 *)(a1 + 28 * v15);
        v17 = *v6;
        if ( (_DWORD)v17 == -1 )
          v18 = v20;
        else
          v18 = (__int64 *)(a1 + 28 * v17);
        result = McTemplateK0qbr0br0br0br0qsqqq(
                   (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (__int64)v18,
                   a2 + 28LL * v6[1],
                   (__int64)v16,
                   a2 + 28LL * v10[1],
                   a6,
                   (__int64)v14,
                   (unsigned __int8)v19[0] >> 4,
                   v19[0] & 0xF,
                   v19[0]);
      }
      v10 += 2;
      v6 += 2;
      v12 = v13;
      --v11;
    }
    while ( v11 );
  }
  return result;
}
