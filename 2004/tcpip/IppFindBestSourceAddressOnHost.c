/*
 * XREFs of IppFindBestSourceAddressOnHost @ 0x1C002983C
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IppFindSourceAtDpcHelper @ 0x1C00561FC (IppFindSourceAtDpcHelper.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0029DB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppUpdateBestSourceAddress @ 0x1C002B000 (IppUpdateBestSourceAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnHost(__int64 *a1, IN6_ADDR *a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v5; // r9
  __int64 v6; // rax
  int v7; // r14d
  __int64 (__fastcall *v8)(IN6_ADDR *); // rax
  IN6_ADDR *v9; // rsi
  char *v10; // rbx
  KIRQL v11; // r14
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  IN6_ADDR *v16; // r8
  UCHAR v17; // cl
  char v18; // al
  __int64 v19; // rax
  _QWORD *v20; // r12
  _QWORD *v21; // rsi
  int v22; // r13d
  void *Buf1; // r15
  __int64 v24; // r14
  _QWORD *v25; // rbx
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // r9
  int v29; // r8d
  int v30; // eax
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v32; // rdi
  __int64 v33; // rbx
  int updated; // r14d
  __int64 v36; // rcx
  size_t Size; // [rsp+38h] [rbp-51h]
  int v38[2]; // [rsp+50h] [rbp-39h] BYREF
  int v39; // [rsp+58h] [rbp-31h]
  int v40; // [rsp+5Ch] [rbp-2Dh]
  int v41; // [rsp+60h] [rbp-29h] BYREF
  int v42; // [rsp+64h] [rbp-25h] BYREF
  __int64 v43; // [rsp+68h] [rbp-21h]
  int v44; // [rsp+70h] [rbp-19h]
  int v45[2]; // [rsp+78h] [rbp-11h]
  void *v46; // [rsp+80h] [rbp-9h]
  __int64 v47; // [rsp+88h] [rbp-1h]
  __int64 v48; // [rsp+90h] [rbp+7h]
  IN6_ADDR v49; // [rsp+98h] [rbp+Fh] BYREF

  v3 = *a1;
  v47 = (__int64)a1;
  v43 = a3;
  v46 = a2;
  v5 = *(_QWORD *)(v3 + 40);
  v48 = v3;
  *(_QWORD *)v38 = 0LL;
  v42 = 0;
  v6 = *(_QWORD *)(v5 + 16);
  v41 = 0;
  v7 = *(unsigned __int16 *)(v6 + 6);
  v8 = *(__int64 (__fastcall **)(IN6_ADDR *))(v5 + 152);
  v39 = v7;
  v40 = v8(a2);
  v9 = a2;
  v10 = 0LL;
  v49 = 0LL;
  if ( v7 != 16 )
  {
    v9 = &v49;
    v44 = *(_DWORD *)a2->u.Byte;
    v49 = in6addr_v4mappedprefix;
    *(_DWORD *)&v49.u.Word[6] = v44;
  }
  v11 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(&PrefixPolicyTable);
  if ( !dword_1C0202EF0 )
    goto LABEL_41;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C0202EF0;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v9;
    while ( v14 > 8 )
    {
      v17 = v16->u.Byte[0];
      v16 = (IN6_ADDR *)((char *)v16 + 1);
      v18 = *v15++;
      if ( v17 != v18 )
        goto LABEL_11;
      v14 -= 8;
    }
    if ( (!v14 || v16->u.Byte[0] >> (8 - v14) == (unsigned __int8)*v15 >> (8 - v14))
      && (!v10 || *((_DWORD *)v10 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v10 = v12;
    }
LABEL_11:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  if ( !v10 )
LABEL_41:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C0202EE8);
  *(_QWORD *)v45 = v19;
  KeLowerIrql(v11);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v3 + 144));
  v20 = (_QWORD *)(v3 + 160);
  v21 = *(_QWORD **)(v3 + 160);
  if ( v21 != (_QWORD *)(v3 + 160) )
  {
    v22 = v45[1];
    Buf1 = v46;
    v24 = v43;
    while ( 1 )
    {
      v25 = v21 - 22;
      v26 = *(_QWORD *)(**(_QWORD **)(v24 + 8) + 40LL);
      if ( *(_QWORD *)(*(v21 - 22) + 40LL) == v26 )
      {
        v27 = (*(__int64 (__fastcall **)(void *))(v26 + 152))(Buf1);
        v28 = *(_QWORD *)(v24 + 8);
        if ( v27 <= 1 )
          v29 = *(_DWORD *)(v28 + 8);
        else
          v29 = v27 >= 14 ? **(_DWORD **)v28 : *(_DWORD *)(v28 + 4LL * (v27 - 2) + 784) & 0xFFFFFFF;
        if ( v27 <= 1 )
          v30 = *((_DWORD *)v25 + 2);
        else
          v30 = v27 >= 14 ? *(_DWORD *)*v25 : *((_DWORD *)v25 + v27 + 194) & 0xFFFFFFF;
        if ( v30 == v29 && (v25 == (_QWORD *)v28 || (v25[51] & 0x30) != 0) )
        {
          RtlAcquireReadLockAtDpcLevel(v25 + 49);
          BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(v21 - 22, Buf1, v24);
          _InterlockedDecrement((volatile signed __int32 *)v25 + 100);
          v32 = BestSourceAddressOnInterfaceUnderLock;
          if ( BestSourceAddressOnInterfaceUnderLock )
            break;
        }
      }
LABEL_29:
      v21 = (_QWORD *)*v21;
      if ( v21 == v20 )
      {
LABEL_30:
        v3 = v48;
        goto LABEL_31;
      }
    }
    v33 = *(_QWORD *)v38;
    LODWORD(Size) = v39;
    updated = IppUpdateBestSourceAddress(
                BestSourceAddressOnInterfaceUnderLock,
                (int)v38,
                (int)&v42,
                (int)&v41,
                Buf1,
                v40,
                v22,
                Size,
                v47,
                v24);
    if ( *(_QWORD *)v38 == v32 )
    {
      if ( !v33 )
      {
LABEL_27:
        if ( updated == 1 )
          goto LABEL_30;
        v24 = v43;
        goto LABEL_29;
      }
      v36 = v33;
    }
    else
    {
      v36 = v32;
    }
    IppDereferenceLocalAddress(v36);
    goto LABEL_27;
  }
LABEL_31:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 152));
  return *(_QWORD *)v38;
}
