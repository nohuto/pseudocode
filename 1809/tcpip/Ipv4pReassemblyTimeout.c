/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x1C01A3ED0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C006FDE4 (IppSendControl.c)
 *     IppNetAllocate @ 0x1C00A74E8 (IppNetAllocate.c)
 *     IppFindAddressOnInterface @ 0x1C00CAFC8 (IppFindAddressOnInterface.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF__IPV4__IPV4_D @ 0x1C01A408C (WPP_SF__IPV4__IPV4_D.c)
 */

__int64 __fastcall Ipv4pReassemblyTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // r14
  char *v4; // rbx
  __int64 v6; // r12
  __int64 v7; // r13
  __int64 result; // rax
  __int64 v9; // r15
  __int64 v10; // rsi
  _DWORD *v11; // rbx
  __int64 v12; // rbx
  int v13; // r8d
  __int64 v14; // rdx
  unsigned int v15; // ecx
  _QWORD v16[34]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v17; // [rsp+150h] [rbp+50h] BYREF
  __int64 v18; // [rsp+158h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = (char *)(a1 + 152);
  v6 = a1 + 148;
  v7 = *(_QWORD *)v3;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
      result = WPP_SF__IPV4__IPV4_D(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, v6, (__int64)v4);
  }
  v9 = *(_QWORD *)(a1 + 112);
  if ( v9 )
  {
    if ( (*(_DWORD *)(a1 + 176) & 0x40000000) == 0 )
    {
      result = IppFindAddressOnInterface(v3, v4);
      v10 = result;
      if ( result )
      {
        if ( (unsigned int)(*(_DWORD *)(result + 24) - 3) > 1
          && (int)IppNetAllocate(
                    &v18,
                    (PVOID *)&v17,
                    (unsigned int)*(unsigned __int16 *)(v3 + 122) + 28,
                    (unsigned __int16)(*(_WORD *)(v9 + 8) + *(_WORD *)(a1 + 104) + 20)) >= 0 )
        {
          v11 = v17;
          *v17 = *(_OWORD *)(a1 + 136);
          v11[4] = *(_DWORD *)(a1 + 152);
          v11 += 5;
          memmove(v11, *(const void **)(a1 + 96), *(unsigned __int16 *)(a1 + 104));
          memmove(
            (char *)v11 + *(unsigned __int16 *)(a1 + 104),
            (const void *)(*(_QWORD *)(v9 + 48) + *(unsigned int *)(v9 + 60)),
            *(unsigned __int16 *)(v9 + 8));
          v12 = v18;
          v13 = dword_1C01FD7B0;
          v14 = *(_QWORD *)(v18 + 8);
          v15 = *(_DWORD *)(v14 + 24);
          if ( v15 > dword_1C01FD7B0 )
          {
            *(_DWORD *)(v14 + 24) = dword_1C01FD7B0;
            *(_DWORD *)(v14 + 88) += v15 - v13;
          }
          memset(v16, 0, 0xE0uLL);
          LODWORD(v16[19]) = scopeid_unspecified;
          v16[0] = v12;
          v16[14] = v3;
          v16[16] = v10;
          v16[20] = v6;
          v16[21] = v7;
          LOWORD(v16[27]) = 267;
          IppSendControl(1, (__int64)Ipv4Global, (__int64)v16);
        }
        return IppDereferenceLocalAddress(v10);
      }
    }
  }
  return result;
}
