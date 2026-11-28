/*
 * XREFs of PciBridgeFilterRequirement @ 0x1C004D4A0
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C004D0D0 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001428 (NullResourceRequirement.c)
 *     PciIsFixedRequirement @ 0x1C000B028 (PciIsFixedRequirement.c)
 */

void __fastcall PciBridgeFilterRequirement(
        _OWORD *a1,
        __int64 a2,
        struct _IO_RESOURCE_DESCRIPTOR *a3,
        struct _IO_RESOURCE_DESCRIPTOR *a4)
{
  unsigned __int8 Type; // al
  char *p_Flags; // rbx
  ULONGLONG *PoolWithTag; // rsi
  PVOID v10; // r14
  unsigned __int8 v11; // al
  char v12; // r13
  __int64 v13; // rbx
  __int64 v14; // r15
  __int128 v15; // xmm1
  ULONGLONG TargetedProcessors; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // r9
  PIO_RESOURCE_DESCRIPTOR v19; // rbp
  unsigned int v20; // eax
  NTSTATUS ClosestEncodableLength; // eax
  ULONGLONG v22; // r8
  ULONGLONG v23; // r9
  UCHAR v24; // dl
  ULONGLONG v25; // rcx
  NTSTATUS v26; // eax
  ULONGLONG v27; // r8
  ULONGLONG v28; // r9
  UCHAR v29; // dl
  ULONGLONG v30; // rax
  ULONGLONG v31; // rcx
  ULONGLONG v32; // rax
  ULONGLONG v33; // rcx
  ULONGLONG MinimumAddress; // [rsp+20h] [rbp-48h]
  ULONGLONG MinimumAddressa; // [rsp+20h] [rbp-48h]
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-40h]
  ULONGLONG MaximumAddressa; // [rsp+28h] [rbp-40h]
  ULONGLONG TargetLength; // [rsp+80h] [rbp+18h] BYREF
  PIO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+88h] [rbp+20h]

  Descriptor = a4;
  Type = a3->Type;
  if ( Type == 1 )
  {
    p_Flags = (char *)&a3->Flags;
    if ( SLOBYTE(a3->Flags) >= 0 )
      return;
  }
  else
  {
    if ( Type == 3 )
    {
      p_Flags = (char *)&a3->Flags;
      if ( (a3->Flags & 0x44) == 0x40 )
        goto LABEL_6;
    }
    else
    {
      if ( Type != 7 )
        return;
      p_Flags = (char *)&a3->Flags;
    }
    if ( (*(_WORD *)p_Flags & 0x40) == 0 || (*(_WORD *)p_Flags & 4) == 0 )
      return;
  }
LABEL_6:
  if ( PciIsFixedRequirement(a3) )
    return;
  PoolWithTag = (ULONGLONG *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
  if ( !PoolWithTag )
    return;
  v10 = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
  if ( !v10 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return;
  }
  v11 = a3->Type;
  v12 = 0;
  if ( v11 == 1 )
  {
    if ( *p_Flags < 0 )
    {
      v13 = 248LL;
      *(_OWORD *)PoolWithTag = a1[15];
      v14 = 16LL;
      *((_OWORD *)PoolWithTag + 1) = a1[16];
      *(_OWORD *)v10 = a1[25];
      v15 = a1[26];
      goto LABEL_13;
    }
LABEL_32:
    v13 = 216LL;
    v12 = 1;
    *(_OWORD *)PoolWithTag = a1[13];
    v14 = 14LL;
    *((_OWORD *)PoolWithTag + 1) = a1[14];
    *(_OWORD *)v10 = a1[23];
    v15 = a1[24];
    goto LABEL_13;
  }
  if ( v11 != 3 || (*p_Flags & 0x44) != 0x40 )
    goto LABEL_32;
  v13 = 184LL;
  *(_OWORD *)PoolWithTag = a1[11];
  v14 = 12LL;
  *((_OWORD *)PoolWithTag + 1) = a1[12];
  *(_OWORD *)v10 = a1[21];
  v15 = a1[22];
LABEL_13:
  *((_OWORD *)v10 + 1) = v15;
  if ( *(_BYTE *)PoolWithTag == 1 )
  {
    NullResourceRequirement((_WORD *)a2);
    NullResourceRequirement(a3);
    NullResourceRequirement(Descriptor);
  }
  else
  {
    TargetedProcessors = a3->u.Interrupt.TargetedProcessors;
    if ( PoolWithTag[1] > TargetedProcessors )
    {
      PoolWithTag[1] = TargetedProcessors;
      PoolWithTag[2] = 0x40000000LL;
    }
    else
    {
      TargetedProcessors = PoolWithTag[1];
    }
    v17 = 0xFFFFFFFFLL;
    if ( PoolWithTag[3] > 0xFFFFFFFF )
      PoolWithTag[3] = 0xFFFFFFFFLL;
    v18 = 0xFFFFFFFF00000000uLL;
    if ( v12 )
    {
      if ( RtlIoEncodeMemIoResource(
             a3,
             a3->Type,
             TargetedProcessors,
             PoolWithTag[2],
             a3->u.Port.MinimumAddress.QuadPart,
             a3->u.Interrupt.TargetedProcessors) < 0 )
      {
        TargetLength = PoolWithTag[1];
        ClosestEncodableLength = RtlFindClosestEncodableLength(TargetLength, &TargetLength);
        v22 = TargetLength;
        v23 = PoolWithTag[2];
        v24 = a3->Type;
        if ( ClosestEncodableLength < 0 )
          v22 = 0xFFFFFFFF00000000uLL;
        MaximumAddress = a3->u.Interrupt.TargetedProcessors;
        MinimumAddress = a3->u.Port.MinimumAddress.QuadPart;
        TargetLength = v22;
        RtlIoEncodeMemIoResource(a3, v24, v22, v23, MinimumAddress, MaximumAddress);
        PoolWithTag[1] = RtlIoDecodeMemIoResource(a3, PoolWithTag + 2, 0LL, 0LL);
      }
      v18 = 0xFFFFFFFF00000000uLL;
      v17 = 0xFFFFFFFFLL;
    }
    else
    {
      a3->u.Port.Length = TargetedProcessors;
      a3->u.Port.Alignment = *((_DWORD *)PoolWithTag + 4);
    }
    if ( *(_QWORD *)((char *)a1 + v13) == *((_QWORD *)v10 + 1) && *(_QWORD *)&a1[v14] == *((_QWORD *)v10 + 2) )
    {
      v19 = Descriptor;
      NullResourceRequirement(Descriptor);
    }
    else
    {
      v19 = Descriptor;
      *Descriptor = *a3;
      v25 = v19->u.Interrupt.TargetedProcessors;
      if ( *((_QWORD *)v10 + 1) <= v25 )
      {
        v25 = *((_QWORD *)v10 + 1);
      }
      else
      {
        *((_QWORD *)v10 + 1) = v25;
        *((_QWORD *)v10 + 2) = 0x40000000LL;
      }
      if ( *((_QWORD *)v10 + 3) > 0xFFFFFFFFuLL )
        *((_QWORD *)v10 + 3) = 0xFFFFFFFFLL;
      if ( v12 )
      {
        if ( RtlIoEncodeMemIoResource(
               v19,
               v19->Type,
               v25,
               *((_QWORD *)v10 + 2),
               v19->u.Port.MinimumAddress.QuadPart,
               v19->u.Interrupt.TargetedProcessors) < 0 )
        {
          TargetLength = *((_QWORD *)v10 + 1);
          v26 = RtlFindClosestEncodableLength(TargetLength, &TargetLength);
          v27 = TargetLength;
          v28 = *((_QWORD *)v10 + 2);
          v29 = v19->Type;
          if ( v26 < 0 )
            v27 = 0xFFFFFFFF00000000uLL;
          MaximumAddressa = v19->u.Interrupt.TargetedProcessors;
          MinimumAddressa = v19->u.Port.MinimumAddress.QuadPart;
          TargetLength = v27;
          RtlIoEncodeMemIoResource(v19, v29, v27, v28, MinimumAddressa, MaximumAddressa);
          *((_QWORD *)v10 + 1) = RtlIoDecodeMemIoResource(v19, (PULONGLONG)v10 + 2, 0LL, 0LL);
        }
        v18 = 0xFFFFFFFF00000000uLL;
        v17 = 0xFFFFFFFFLL;
      }
      else
      {
        v19->u.Port.Length = v25;
        v19->u.Port.Alignment = *((_DWORD *)v10 + 4);
      }
    }
    if ( *(_BYTE *)(a2 + 1) )
    {
      v20 = *(_DWORD *)(a2 + 8);
      if ( v20 != a3->u.Port.Length || v20 % a3->u.Port.Alignment )
        NullResourceRequirement((_WORD *)a2);
    }
    if ( PoolWithTag[3] && (v18 & a3->u.Port.MaximumAddress.QuadPart) != 0 )
    {
      a3->u.Port.MaximumAddress.QuadPart = v17;
      a3->u.Port.MinimumAddress.QuadPart = 0LL;
      v30 = RtlIoDecodeMemIoResource(a3, 0LL, 0LL, 0LL);
      v31 = PoolWithTag[3];
      if ( v31 < v30 )
        a3->u.Port.MaximumAddress.QuadPart += v30 - v31;
      NullResourceRequirement((_WORD *)a2);
      v17 = 0xFFFFFFFFLL;
      v18 = 0xFFFFFFFF00000000uLL;
    }
    if ( *((_QWORD *)v10 + 3) && v19->Type && (v18 & v19->u.Port.MaximumAddress.QuadPart) != 0 )
    {
      v19->u.Port.MaximumAddress.QuadPart = v17;
      v19->u.Port.MinimumAddress.QuadPart = 0LL;
      v32 = RtlIoDecodeMemIoResource(v19, 0LL, 0LL, 0LL);
      v33 = *((_QWORD *)v10 + 3);
      if ( v33 < v32 )
        v19->u.Port.MaximumAddress.QuadPart += v32 - v33;
    }
  }
  ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  ExFreePoolWithTag(v10, 0x42696350u);
}
