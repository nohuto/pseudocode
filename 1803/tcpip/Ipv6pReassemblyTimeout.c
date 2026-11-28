/*
 * XREFs of Ipv6pReassemblyTimeout @ 0x1C0189DC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     IppNetAllocate @ 0x1C008DAEC (IppNetAllocate.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppFindAddressOnInterface @ 0x1C01492EC (IppFindAddressOnInterface.c)
 *     WPP_SF__IPV6__IPV6_D @ 0x1C018AC48 (WPP_SF__IPV6__IPV6_D.c)
 */

void __fastcall Ipv6pReassemblyTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // r14
  char *v4; // rbx
  __int64 v6; // r12
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 AddressOnInterface; // rax
  __int64 v10; // rsi
  _OWORD *v11; // rax
  char *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // r8d
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18[34]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v19; // [rsp+150h] [rbp+50h] BYREF
  __int64 v20; // [rsp+158h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = (char *)(a1 + 160);
  v6 = a1 + 144;
  v7 = *(_QWORD *)v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF__IPV6__IPV6_D(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, v6, (__int64)v4);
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
        if ( *(_DWORD *)(AddressOnInterface + 24) != 3
          && (int)IppNetAllocate(
                    &v20,
                    (PVOID *)&v19,
                    (unsigned int)*(unsigned __int16 *)(v3 + 122) + 48,
                    (unsigned int)(unsigned __int16)(*(_WORD *)(v8 + 8) + *(_WORD *)(a1 + 104) + 8) + 40) >= 0 )
        {
          v11 = v19;
          *v19 = *(_OWORD *)(a1 + 136);
          v12 = (char *)v11 + 40;
          v11[1] = *(_OWORD *)(a1 + 152);
          *((_QWORD *)v11 + 4) = *(_QWORD *)(a1 + 168);
          memmove((char *)v11 + 40, *(const void **)(a1 + 96), *(unsigned __int16 *)(a1 + 104));
          v13 = *(unsigned __int16 *)(a1 + 104);
          v12[v13] = *(_BYTE *)(a1 + 188);
          *(_WORD *)&v12[v13 + 2] = 256;
          v12[v13 + 1] = 0;
          *(_DWORD *)&v12[v13 + 4] = *(_DWORD *)(a1 + 88);
          memmove(
            &v12[v13 + 8],
            (const void *)(*(_QWORD *)(v8 + 48) + *(unsigned int *)(v8 + 60)),
            *(unsigned __int16 *)(v8 + 8));
          v14 = v20;
          v15 = dword_1C01DB4B8;
          v16 = *(_QWORD *)(v20 + 8);
          v17 = *(_DWORD *)(v16 + 24);
          if ( v17 > dword_1C01DB4B8 )
          {
            *(_DWORD *)(v16 + 24) = dword_1C01DB4B8;
            *(_DWORD *)(v16 + 88) += v17 - v15;
          }
          memset(v18, 0, 0xE0uLL);
          LODWORD(v18[19]) = scopeid_unspecified;
          v18[0] = v14;
          v18[14] = v3;
          v18[16] = v10;
          v18[20] = v6;
          v18[21] = v7;
          LOWORD(v18[27]) = 259;
          IppSendControl(1, (__int64)&Ipv6Global, v18);
        }
        IppDereferenceLocalAddress(v10);
      }
    }
  }
}
