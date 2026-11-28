/*
 * XREFs of IppSetWolParametersWorker @ 0x1C00BFD60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0099F1C (IppGetNextAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00BFB9C (IppUpdateWolForAllAddresses.c)
 *     IppUpdateWolForAddress @ 0x1C00BFC70 (IppUpdateWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C00BFCB0 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C00BFF2C (IppAddWolForAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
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
  __int64 v12; // rbx
  __int64 v13; // r8
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v17[7]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = P[2];
  v4 = *(_QWORD *)(v2 + 8);
  if ( !v4 )
  {
    v16 = 0LL;
    v5 = *(_QWORD *)v2;
    v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v2 + 40LL) + 16LL) + 6LL);
    v18[0] = 0LL;
    v18[1] = 0LL;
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
    if ( (v7 & 3) != 0 && (int)IppGetNextAddress((volatile signed __int32 *)v5, 0LL, v5 + 600, &v16) >= 0 )
    {
      do
      {
        v12 = v16;
        if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
        {
          if ( *(_BYTE *)(v2 + 17) )
          {
            if ( *(int *)(v16 + 104) >= 3 )
            {
              LOBYTE(v11) = *(_BYTE *)(v2 + 18);
              IppAddWolForAddress(v16, v11, 0LL);
            }
          }
          else
          {
            IppRemoveWolForAddress(v16, 0);
          }
        }
        else
        {
          IppUpdateWolForAddress(v16, v2);
        }
        memmove(v18, **(const void ***)(v12 + 16), v6);
        IppDereferenceLocalAddress(v12);
      }
      while ( (int)IppGetNextAddress(*(volatile signed __int32 **)v2, v18, *(_QWORD *)v2 + 600LL, &v16) >= 0 );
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
    IppUpdateWolForAllAddresses(*(volatile signed __int32 **)(*(_QWORD *)(v2 + 8) + 8LL), v2);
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
