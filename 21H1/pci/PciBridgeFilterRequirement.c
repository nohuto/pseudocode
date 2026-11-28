/*
 * XREFs of PciBridgeFilterRequirement @ 0x1C00511D0
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C0050E20 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C000167C (NullResourceRequirement.c)
 *     PciIsFixedRequirement @ 0x1C000F168 (PciIsFixedRequirement.c)
 */

void __fastcall PciBridgeFilterRequirement(
        _OWORD *a1,
        __int64 a2,
        struct _IO_RESOURCE_DESCRIPTOR *a3,
        struct _IO_RESOURCE_DESCRIPTOR *a4)
{
  unsigned __int16 *p_Flags; // r15
  unsigned __int8 Type; // cl
  unsigned __int16 Flags; // ax
  ULONGLONG *PoolWithTag; // rsi
  char *v12; // rdi
  unsigned __int8 v13; // al
  char v14; // dl
  __int128 v15; // xmm0
  __int64 v16; // r12
  __int128 v17; // xmm1
  ULONGLONG TargetedProcessors; // r8
  ULONGLONG *v19; // r15
  ULONGLONG *v20; // rcx
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  unsigned int v23; // eax
  NTSTATUS ClosestEncodableLength; // eax
  ULONGLONG v25; // r8
  ULONGLONG v26; // r9
  UCHAR v27; // dl
  ULONGLONG v28; // r8
  ULONGLONG *v29; // r14
  NTSTATUS v30; // eax
  ULONGLONG v31; // r8
  ULONGLONG v32; // r9
  UCHAR v33; // dl
  ULONGLONG v34; // rax
  ULONGLONG v35; // rcx
  ULONGLONG v36; // rax
  ULONGLONG v37; // rcx
  ULONGLONG MinimumAddress; // [rsp+20h] [rbp-48h]
  ULONGLONG MinimumAddressa; // [rsp+20h] [rbp-48h]
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-40h]
  ULONGLONG MaximumAddressa; // [rsp+28h] [rbp-40h]
  ULONGLONG TargetLength; // [rsp+30h] [rbp-38h] BYREF
  __int64 v43; // [rsp+38h] [rbp-30h]
  ULONGLONG v44; // [rsp+80h] [rbp+18h] BYREF

  p_Flags = &a3->Flags;
  Type = a3->Type;
  if ( Type != 1 || *(char *)p_Flags >= 0 )
  {
    if ( Type != 3 )
    {
      if ( Type != 7 )
        return;
LABEL_4:
      p_Flags = &a3->Flags;
      Flags = a3->Flags;
      if ( (Flags & 0x40) == 0 || (Flags & 4) == 0 )
        return;
      goto LABEL_6;
    }
    if ( (*(_BYTE *)p_Flags & 0x44) != 0x40 )
      goto LABEL_4;
  }
LABEL_6:
  if ( !PciIsFixedRequirement(a3) )
  {
    PoolWithTag = (ULONGLONG *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      v12 = (char *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
      if ( !v12 )
      {
        v20 = PoolWithTag;
LABEL_27:
        ExFreePoolWithTag(v20, 0x42696350u);
        return;
      }
      v13 = a3->Type;
      v14 = 0;
      LOBYTE(v44) = 0;
      if ( v13 == 1 )
      {
        if ( *(char *)p_Flags < 0 )
        {
          v21 = a1[15];
          v43 = 256LL;
          v16 = 248LL;
          *(_OWORD *)PoolWithTag = v21;
          *((_OWORD *)PoolWithTag + 1) = a1[16];
          *(_OWORD *)v12 = a1[25];
          v17 = a1[26];
          goto LABEL_13;
        }
      }
      else if ( v13 == 3 && (*(_BYTE *)p_Flags & 0x44) == 0x40 )
      {
        v15 = a1[11];
        v43 = 192LL;
        v16 = 184LL;
        *(_OWORD *)PoolWithTag = v15;
        *((_OWORD *)PoolWithTag + 1) = a1[12];
        *(_OWORD *)v12 = a1[21];
        v17 = a1[22];
LABEL_13:
        *((_OWORD *)v12 + 1) = v17;
        if ( *(_BYTE *)PoolWithTag == 1 )
        {
          NullResourceRequirement((_WORD *)a2);
          NullResourceRequirement(a3);
          NullResourceRequirement(a4);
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
          if ( PoolWithTag[3] > 0xFFFFFFFF )
            PoolWithTag[3] = 0xFFFFFFFFLL;
          v19 = PoolWithTag + 2;
          if ( v14 )
          {
            if ( RtlIoEncodeMemIoResource(
                   a3,
                   a3->Type,
                   TargetedProcessors,
                   *v19,
                   a3->u.Port.MinimumAddress.QuadPart,
                   a3->u.Interrupt.TargetedProcessors) < 0 )
            {
              TargetLength = PoolWithTag[1];
              ClosestEncodableLength = RtlFindClosestEncodableLength(TargetLength, &TargetLength);
              v25 = TargetLength;
              v26 = *v19;
              v27 = a3->Type;
              if ( ClosestEncodableLength < 0 )
                v25 = 0xFFFFFFFF00000000uLL;
              MaximumAddress = a3->u.Interrupt.TargetedProcessors;
              MinimumAddress = a3->u.Port.MinimumAddress.QuadPart;
              TargetLength = v25;
              RtlIoEncodeMemIoResource(a3, v27, v25, v26, MinimumAddress, MaximumAddress);
              PoolWithTag[1] = RtlIoDecodeMemIoResource(a3, PoolWithTag + 2, 0LL, 0LL);
            }
            v14 = v44;
          }
          else
          {
            a3->u.Port.Length = *((_DWORD *)PoolWithTag + 2);
            a3->u.Port.Alignment = *(_DWORD *)v19;
          }
          if ( *(_QWORD *)((char *)a1 + v16) == *((_QWORD *)v12 + 1)
            && *(_QWORD *)&a1[(unsigned __int64)v43 / 0x10] == *((_QWORD *)v12 + 2) )
          {
            NullResourceRequirement(a4);
          }
          else
          {
            *(_OWORD *)&a4->Option = *(_OWORD *)&a3->Option;
            *(_OWORD *)&a4->u.BusNumber.MaxBusNumber = *(_OWORD *)&a3->u.BusNumber.MaxBusNumber;
            v28 = a4->u.Interrupt.TargetedProcessors;
            if ( *((_QWORD *)v12 + 1) <= v28 )
            {
              v28 = *((_QWORD *)v12 + 1);
            }
            else
            {
              *((_QWORD *)v12 + 1) = v28;
              *((_QWORD *)v12 + 2) = 0x40000000LL;
            }
            if ( *((_QWORD *)v12 + 3) > 0xFFFFFFFFuLL )
              *((_QWORD *)v12 + 3) = 0xFFFFFFFFLL;
            v29 = (ULONGLONG *)(v12 + 16);
            if ( v14 )
            {
              if ( RtlIoEncodeMemIoResource(
                     a4,
                     a4->Type,
                     v28,
                     *v29,
                     a4->u.Port.MinimumAddress.QuadPart,
                     a4->u.Interrupt.TargetedProcessors) < 0 )
              {
                v44 = *((_QWORD *)v12 + 1);
                v30 = RtlFindClosestEncodableLength(v44, &v44);
                v31 = v44;
                v32 = *v29;
                if ( v30 < 0 )
                  v31 = 0xFFFFFFFF00000000uLL;
                v33 = a4->Type;
                MaximumAddressa = a4->u.Interrupt.TargetedProcessors;
                MinimumAddressa = a4->u.Port.MinimumAddress.QuadPart;
                v44 = v31;
                RtlIoEncodeMemIoResource(a4, v33, v31, v32, MinimumAddressa, MaximumAddressa);
                *((_QWORD *)v12 + 1) = RtlIoDecodeMemIoResource(a4, (PULONGLONG)v12 + 2, 0LL, 0LL);
              }
            }
            else
            {
              a4->u.Port.Length = *((_DWORD *)v12 + 2);
              a4->u.Port.Alignment = *(_DWORD *)v29;
            }
          }
          if ( *(_BYTE *)(a2 + 1) )
          {
            v23 = *(_DWORD *)(a2 + 8);
            if ( v23 != a3->u.Port.Length || v23 % a3->u.Port.Alignment )
              NullResourceRequirement((_WORD *)a2);
          }
          if ( PoolWithTag[3] && (a3->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
          {
            a3->u.Port.MinimumAddress.QuadPart = 0LL;
            a3->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
            v34 = RtlIoDecodeMemIoResource(a3, 0LL, 0LL, 0LL);
            v35 = PoolWithTag[3];
            if ( v35 < v34 )
              a3->u.Port.MaximumAddress.QuadPart += v34 - v35;
            NullResourceRequirement((_WORD *)a2);
          }
          if ( *((_QWORD *)v12 + 3) && a4->Type && (a4->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
          {
            a4->u.Port.MinimumAddress.QuadPart = 0LL;
            a4->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
            v36 = RtlIoDecodeMemIoResource(a4, 0LL, 0LL, 0LL);
            v37 = *((_QWORD *)v12 + 3);
            if ( v37 < v36 )
              a4->u.Port.MaximumAddress.QuadPart += v36 - v37;
          }
        }
        ExFreePoolWithTag(PoolWithTag, 0x42696350u);
        v20 = (ULONGLONG *)v12;
        goto LABEL_27;
      }
      v22 = a1[13];
      v14 = 1;
      v43 = 224LL;
      LOBYTE(v44) = 1;
      v16 = 216LL;
      *(_OWORD *)PoolWithTag = v22;
      *((_OWORD *)PoolWithTag + 1) = a1[14];
      *(_OWORD *)v12 = a1[23];
      v17 = a1[24];
      goto LABEL_13;
    }
  }
}
