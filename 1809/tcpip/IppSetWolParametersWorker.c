/*
 * XREFs of IppSetWolParametersWorker @ 0x1C00D76D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x1C00A566C (IppGetNextAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00D7520 (IppUpdateWolForAllAddresses.c)
 *     IppUpdateWolForAddress @ 0x1C00D75EC (IppUpdateWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C00D762C (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C00D7890 (IppAddWolForAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int16 v6; // r14
  char v7; // al
  __int64 v8; // rax
  __int64 v9; // rcx
  char v10; // al
  __int64 v11; // rdx
  PRTL_AVL_TABLE *v12; // rbx
  __int64 v13; // r8
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rax
  PRTL_AVL_TABLE *v16; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v17[7]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-20h] BYREF

  v2 = P[2];
  v4 = *(_QWORD *)(v2 + 8);
  if ( !v4 )
  {
    v16 = 0LL;
    v5 = *(_QWORD *)v2;
    v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v2 + 40LL) + 16LL) + 6LL);
    v7 = *(_BYTE *)(v2 + 16);
    if ( (v7 & 1) != 0 )
    {
      memset(v17, 0, sizeof(v17));
      v17[2] = *(_QWORD *)(v5 + 104);
      v8 = *(_QWORD *)(v5 + 112);
      HIDWORD(v17[3]) = 10 - (*(_BYTE *)(v2 + 17) != 0);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 24) + 16LL))(v17);
      v7 = *(_BYTE *)(v2 + 16);
      v5 = *(_QWORD *)v2;
    }
    if ( (v7 & 3) != 0
      && (int)IppGetNextAddress((volatile signed __int32 *)v5, 0LL, (PRTL_AVL_TABLE *)(v5 + 600), &v16) >= 0 )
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
            IppRemoveWolForAddress((__int64)v16, 0);
          }
        }
        else
        {
          IppUpdateWolForAddress((__int64)v16, v2);
        }
        memmove(v18, v12[2]->BalancedRoot.Parent, v6);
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
      v14 = *(volatile signed __int32 **)v2;
      memset(v17, 0, sizeof(v17));
      v17[2] = *((_QWORD *)v14 + 13);
      v15 = *((_QWORD *)v14 + 14);
      HIDWORD(v17[3]) = 12 - (*(_BYTE *)(v2 + 19) != 0);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v15 + 24) + 16LL))(v17);
    }
    goto LABEL_7;
  }
  v10 = *(_BYTE *)(v2 + 16);
  if ( (v10 & 0x20) != 0 )
  {
    IppRemoveWolForAddress(v4, 0);
    v4 = *(_QWORD *)(v2 + 8);
    LOBYTE(v13) = 1;
LABEL_25:
    LOBYTE(a2) = *(_BYTE *)(v2 + 18);
    IppAddWolForAddress(v4, a2, v13);
    goto LABEL_7;
  }
  if ( (v10 & 8) != 0 )
  {
    v13 = 0LL;
    goto LABEL_25;
  }
  if ( (v10 & 0x10) != 0 )
  {
    IppRemoveWolForAddress(v4, 0);
    IppUpdateWolForAllAddresses(*(__int64 **)(*(_QWORD *)(v2 + 8) + 8LL), v2);
  }
  else if ( (v10 & 0x40) != 0 )
  {
    IppRemoveWolForAddress(v4, 1);
  }
LABEL_7:
  if ( *(_QWORD *)v2 )
    IppDereferenceInterface(*(PVOID *)v2);
  v9 = *(_QWORD *)(v2 + 8);
  if ( v9 )
    IppDereferenceLocalAddress(v9);
  ExFreePoolWithTag(P, 0);
}
