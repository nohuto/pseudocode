/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x1C01A5390
 * Callers:
 *     <none>
 * Callees:
 *     IppSendControl @ 0x1C007D510 (IppSendControl.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppNetAllocate @ 0x1C0095058 (IppNetAllocate.c)
 *     IppFindAddressOnInterface @ 0x1C00BDB48 (IppFindAddressOnInterface.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qqqqqbr4br4 @ 0x1C01A559C (McTemplateK0qqqqqbr4br4.c)
 */

__int64 __fastcall Ipv4pReassemblyTimeout(__int64 a1)
{
  __int64 result; // rax
  int v3; // edx
  int v4; // r8d
  __int64 v5; // r14
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // r8
  _DWORD *v10; // rbx
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // rdx
  unsigned int v14; // ecx
  __int64 v15[34]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD *v16; // [rsp+170h] [rbp+70h] BYREF
  __int64 v17; // [rsp+178h] [rbp+78h] BYREF

  result = (__int64)memset(v15, 0, 0xE0uLL);
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)v5;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 0x40) != 0 )
    result = McTemplateK0qqqqqbr4br4(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               v3,
               v4,
               *(_DWORD *)(v5 + 8),
               *(_DWORD *)(a1 + 120),
               *(_DWORD *)(a1 + 156),
               *(_DWORD *)(a1 + 160),
               0,
               0LL,
               0LL);
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      result = IppFindAddressOnInterface(v5, (char *)(a1 + 160));
      v8 = result;
      if ( result )
      {
        if ( (unsigned int)(*(_DWORD *)(result + 24) - 3) > 1 )
        {
          if ( (int)IppNetAllocate(
                      &v17,
                      (PVOID *)&v16,
                      (unsigned int)*(unsigned __int16 *)(v5 + 122) + 28,
                      (unsigned __int16)(*(_WORD *)(v7 + 8) + *(_WORD *)(a1 + 136) + 20)) >= 0 )
          {
            v10 = v16;
            *v16 = *(_OWORD *)(a1 + 144);
            v10[4] = *(_DWORD *)(a1 + 160);
            v10 += 5;
            memmove(v10, *(const void **)(a1 + 128), *(unsigned __int16 *)(a1 + 136));
            memmove(
              (char *)v10 + *(unsigned __int16 *)(a1 + 136),
              (const void *)(*(_QWORD *)(v7 + 48) + *(unsigned int *)(v7 + 60)),
              *(unsigned __int16 *)(v7 + 8));
            v11 = v17;
            v12 = dword_1C0201790;
            v13 = *(_QWORD *)(v17 + 8);
            v14 = *(_DWORD *)(v13 + 24);
            if ( v14 > dword_1C0201790 )
            {
              *(_DWORD *)(v13 + 24) = dword_1C0201790;
              *(_DWORD *)(v13 + 88) += v14 - v12;
            }
            v15[0] = v11;
            v15[14] = v5;
            v15[16] = v8;
            LODWORD(v15[19]) = scopeid_unspecified;
            v15[20] = a1 + 156;
            v15[21] = v6;
            LOWORD(v15[27]) = 267;
            IppSendControl(1, (__int64)Ipv4Global, v15);
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          {
            McTemplateK0z(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v9,
              L"IPv4 fragment reassembly timeout packet (IPNG)");
          }
        }
        return IppDereferenceLocalAddress(v8);
      }
    }
  }
  return result;
}
