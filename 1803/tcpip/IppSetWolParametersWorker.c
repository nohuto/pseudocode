/*
 * XREFs of IppSetWolParametersWorker @ 0x1C014AF00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x1C0080EE8 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppUpdateWolForAllAddresses @ 0x1C014BA50 (IppUpdateWolForAllAddresses.c)
 *     IppAddWolForAddress @ 0x1C0159B6C (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C015BEFC (IppRemoveWolForAddress.c)
 *     IppUpdateWolForAddress @ 0x1C015CAEC (IppUpdateWolForAddress.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // r8
  volatile signed __int32 *v7; // rbx
  unsigned __int16 v8; // r14
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rdx
  PRTL_AVL_TABLE *v12; // rbx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  PRTL_AVL_TABLE *v16; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v17[7]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-20h] BYREF

  v2 = P[2];
  v4 = *(_QWORD *)(v2 + 8);
  if ( v4 )
  {
    v5 = *(_BYTE *)(v2 + 16);
    if ( (v5 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      v4 = *(_QWORD *)(v2 + 8);
      LOBYTE(v6) = 1;
LABEL_6:
      LOBYTE(a2) = *(_BYTE *)(v2 + 18);
      IppAddWolForAddress(v4, a2, v6);
      goto LABEL_24;
    }
    if ( (v5 & 8) != 0 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
    if ( (v5 & 0x10) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      IppUpdateWolForAllAddresses(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 8LL), v2);
    }
    else if ( (v5 & 0x40) != 0 )
    {
      LOBYTE(a2) = 1;
      IppRemoveWolForAddress(v4, a2);
    }
  }
  else
  {
    v7 = *(volatile signed __int32 **)v2;
    v16 = 0LL;
    v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 16LL) + 6LL);
    v9 = *(_BYTE *)(v2 + 16);
    if ( (v9 & 1) != 0 )
    {
      memset(v17, 0, sizeof(v17));
      v17[2] = *((_QWORD *)v7 + 13);
      v10 = *((_QWORD *)v7 + 14);
      HIDWORD(v17[3]) = 10 - (*(_BYTE *)(v2 + 17) != 0);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 24) + 16LL))(v17);
      v9 = *(_BYTE *)(v2 + 16);
      v7 = *(volatile signed __int32 **)v2;
    }
    if ( (v9 & 3) != 0 && (int)IppGetNextAddress(v7, 0LL, (PRTL_AVL_TABLE *)v7 + 75, &v16) >= 0 )
    {
      do
      {
        v12 = v16;
        if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
        {
          if ( *(_BYTE *)(v2 + 17) )
          {
            if ( *((int *)v16 + 26) >= 3 )
            {
              LOBYTE(v11) = *(_BYTE *)(v2 + 18);
              IppAddWolForAddress(v16, v11, 0LL);
            }
          }
          else
          {
            IppRemoveWolForAddress(v16, 0LL);
          }
        }
        else
        {
          IppUpdateWolForAddress(v16, v2);
        }
        memmove(v18, v12[2]->BalancedRoot.Parent, v8);
        IppDereferenceLocalAddress((__int64)v12);
      }
      while ( (int)IppGetNextAddress(
                     *(volatile signed __int32 **)v2,
                     v18,
                     (PRTL_AVL_TABLE *)(*(_QWORD *)v2 + 600LL),
                     &v16) >= 0 );
    }
    if ( (*(_BYTE *)(v2 + 16) & 5) != 0 )
    {
      v13 = *(volatile signed __int32 **)v2;
      memset(v17, 0, sizeof(v17));
      v17[2] = *((_QWORD *)v13 + 13);
      v14 = *((_QWORD *)v13 + 14);
      HIDWORD(v17[3]) = 12 - (*(_BYTE *)(v2 + 19) != 0);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 24) + 16LL))(v17);
    }
  }
LABEL_24:
  if ( *(_QWORD *)v2 )
    IppDereferenceInterface(*(PVOID *)v2);
  v15 = *(_QWORD *)(v2 + 8);
  if ( v15 )
    IppDereferenceLocalAddress(v15);
  ExFreePoolWithTag(P, 0);
}
