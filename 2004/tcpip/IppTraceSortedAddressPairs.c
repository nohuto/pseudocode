/*
 * XREFs of IppTraceSortedAddressPairs @ 0x1C0178BB0
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0025E04 (IppCreateSortedAddressPairs.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0099BC4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppCompareSortAddressInfo @ 0x1C007B35C (IppCompareSortAddressInfo.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer @ 0x1C0179000 (McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceSortedAddressPairs(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, int a5, char a6)
{
  unsigned int *v6; // rbx
  __int64 result; // rax
  unsigned int *v9; // rdi
  char *v10; // rcx
  __int64 v11; // rbp
  char *v12; // r14
  const char *v13; // rsi
  __int64 v14; // rax
  __int128 *v15; // r11
  __int64 v16; // rax
  __int128 *v17; // r10
  __int64 v18; // [rsp+38h] [rbp-B0h]
  int v19; // [rsp+70h] [rbp-78h] BYREF
  __int64 v20; // [rsp+78h] [rbp-70h]
  __int128 v21; // [rsp+80h] [rbp-68h] BYREF
  __int64 v22; // [rsp+90h] [rbp-58h]
  int v23; // [rsp+98h] [rbp-50h]

  v19 = 0;
  v22 = 0LL;
  v23 = 0;
  v6 = a4;
  v20 = a2;
  v21 = 0LL;
  LOWORD(v21) = 23;
  result = (unsigned int)(a5 - 1);
  if ( a5 != 1 )
  {
    v9 = a4 + 2;
    v10 = (char *)(a3 + 8);
    v11 = (unsigned int)result;
    do
    {
      v12 = v10 + 44;
      result = IppCompareSortAddressInfo(v10, v10 + 44, &v19);
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D45 & 2) != 0 )
      {
        v13 = "D";
        if ( (v19 & 0xF00) != 0 )
          v13 = "S";
        v14 = *v9;
        if ( (_DWORD)v14 == -1 )
          v15 = &v21;
        else
          v15 = (__int128 *)(a1 + 28 * v14);
        v16 = *v6;
        if ( (_DWORD)v16 == -1 )
          v17 = &v21;
        else
          v17 = (__int128 *)(a1 + 28 * v16);
        v18 = v20 + 28LL * v9[1];
        result = McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer(
                   (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                   v18,
                   (unsigned __int8)v19 >> 4,
                   v19 & 0xF,
                   (__int64)v17,
                   v20 + 28LL * v6[1],
                   (__int64)v15,
                   v18,
                   a6,
                   (__int64)v13,
                   (unsigned __int8)v19 >> 4,
                   v19 & 0xF,
                   v19);
      }
      v9 += 2;
      v6 += 2;
      v10 = v12;
      --v11;
    }
    while ( v11 );
  }
  return result;
}
