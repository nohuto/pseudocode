/*
 * XREFs of IppTraceSortedAddressPairs @ 0x1C016B2E0
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C002E7E4 (IppCreateSortedAddressPairsEx.c)
 *     IppCreateSortedAddressPairs @ 0x1C00419C0 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IppCompareSortAddressInfo @ 0x1C0076450 (IppCompareSortAddressInfo.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qbbbbqsqqq @ 0x1C016B6D4 (McTemplateK0qbbbbqsqqq.c)
 */

__int64 __fastcall IppTraceSortedAddressPairs(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, int a5, char a6)
{
  unsigned int *v6; // rbx
  __int64 result; // rax
  unsigned int *v10; // rdi
  __int64 v11; // rbp
  char *v12; // rcx
  char *v13; // r14
  const char *v14; // rsi
  __int64 v15; // rax
  _QWORD *v16; // r11
  __int64 v17; // rax
  _QWORD *v18; // r10
  __int64 v19; // [rsp+38h] [rbp-A0h]
  int v20; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v21[3]; // [rsp+78h] [rbp-60h] BYREF
  int v22; // [rsp+90h] [rbp-48h]

  v6 = a4;
  v21[0] = 23LL;
  v21[1] = 0LL;
  v21[2] = 0LL;
  v22 = 0;
  result = (unsigned int)(a5 - 1);
  if ( a5 != 1 )
  {
    v10 = a4 + 2;
    v11 = (unsigned int)result;
    v12 = (char *)(a3 + 8);
    do
    {
      v13 = v12 + 44;
      result = IppCompareSortAddressInfo(v12, v12 + 44, &v20);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200) != 0 )
      {
        v14 = "D";
        if ( (v20 & 0xF00) != 0 )
          v14 = "S";
        v15 = *v10;
        if ( (_DWORD)v15 == -1 )
          v16 = v21;
        else
          v16 = (_QWORD *)(a1 + 28 * v15);
        v17 = *v6;
        if ( (_DWORD)v17 == -1 )
          v18 = v21;
        else
          v18 = (_QWORD *)(a1 + 28 * v17);
        v19 = a2 + 28LL * v10[1];
        result = McTemplateK0qbbbbqsqqq(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   v19,
                   (unsigned __int8)v20 >> 4,
                   v20 & 0xF,
                   (__int64)v18,
                   a2 + 28LL * v6[1],
                   (__int64)v16,
                   v19,
                   a6,
                   (__int64)v14,
                   (unsigned __int8)v20 >> 4,
                   v20 & 0xF,
                   v20);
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
