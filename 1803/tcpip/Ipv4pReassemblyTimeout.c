/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x1C01809D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     IppNetAllocate @ 0x1C008DAEC (IppNetAllocate.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppFindAddressOnInterface @ 0x1C01492EC (IppFindAddressOnInterface.c)
 *     WPP_SF__IPV4__IPV4_D @ 0x1C0181638 (WPP_SF__IPV4__IPV4_D.c)
 */

void __fastcall Ipv4pReassemblyTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // r14
  char *v4; // rbx
  __int64 v6; // r12
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 AddressOnInterface; // rax
  __int64 v10; // rsi
  _DWORD *v11; // rbx
  __int64 v12; // rbx
  int v13; // r8d
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16[34]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v17; // [rsp+150h] [rbp+50h] BYREF
  __int64 v18; // [rsp+158h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = (char *)(a1 + 152);
  v6 = a1 + 148;
  v7 = *(_QWORD *)v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF__IPV4__IPV4_D(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, v6, (__int64)v4);
  }
  v8 = *(_QWORD *)(a1 + 112);
  if ( v8 )
  {
    if ( (*(_DWORD *)(a1 + 176) & 0x40000000) == 0 )
    {
      AddressOnInterface = IppFindAddressOnInterface(v3, v4);
      v10 = AddressOnInterface;
      if ( AddressOnInterface )
      {
        if ( (unsigned int)(*(_DWORD *)(AddressOnInterface + 24) - 3) > 1
          && (int)IppNetAllocate(
                    &v18,
                    (PVOID *)&v17,
                    (unsigned int)*(unsigned __int16 *)(v3 + 122) + 28,
                    (unsigned __int16)(*(_WORD *)(v8 + 8) + *(_WORD *)(a1 + 104) + 20)) >= 0 )
        {
          v11 = v17;
          *v17 = *(_OWORD *)(a1 + 136);
          v11[4] = *(_DWORD *)(a1 + 152);
          v11 += 5;
          memmove(v11, *(const void **)(a1 + 96), *(unsigned __int16 *)(a1 + 104));
          memmove(
            (char *)v11 + *(unsigned __int16 *)(a1 + 104),
            (const void *)(*(_QWORD *)(v8 + 48) + *(unsigned int *)(v8 + 60)),
            *(unsigned __int16 *)(v8 + 8));
          v12 = v18;
          v13 = dword_1C01E0708;
          v14 = *(_QWORD *)(v18 + 8);
          v15 = *(_DWORD *)(v14 + 24);
          if ( v15 > dword_1C01E0708 )
          {
            *(_DWORD *)(v14 + 24) = dword_1C01E0708;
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
          IppSendControl(1, (__int64)&Ipv4Global, v16);
        }
        IppDereferenceLocalAddress(v10);
      }
    }
  }
}
