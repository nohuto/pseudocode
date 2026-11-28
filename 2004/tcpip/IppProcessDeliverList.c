/*
 * XREFs of IppProcessDeliverList @ 0x1C003B6B0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0037EA0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C0058C40 (IppInspectLocalDatagramsIn.c)
 *     IppDiscardReceivedPackets @ 0x1C0077194 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x1C007AF18 (IppCreateClonePacketForRaw.c)
 *     IppDereferenceNlClient @ 0x1C007D134 (IppDereferenceNlClient.c)
 *     IppInspectCloneDatagramsIn @ 0x1C008F064 (IppInspectCloneDatagramsIn.c)
 *     IppPopGenericList @ 0x1C0090390 (IppPopGenericList.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C0092E0C (IppComputeChecksumForLoopbackPacket.c)
 *     IppFillChecksumAtOffset @ 0x1C009B250 (IppFillChecksumAtOffset.c)
 *     IppChecksumDatagram @ 0x1C009BFE0 (IppChecksumDatagram.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     WPP_SF_sD @ 0x1C014BC00 (WPP_SF_sD.c)
 *     IppDetachNlClientComplete @ 0x1C0173200 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v11)(__int64); // rax
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  void (__fastcall *v15)(__int128 *); // rax
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int v22; // edx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r15
  int v26; // eax
  int v27; // edi
  __int64 v28; // rax
  __int64 v29; // r11
  __int64 *v30; // r14
  int v31; // r10d
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rcx
  void (__fastcall *v35)(__int128 *); // rax
  _QWORD *v36; // rcx
  unsigned __int16 v37; // bx
  unsigned __int16 v38; // ax
  int v39; // [rsp+20h] [rbp-69h]
  int v40; // [rsp+48h] [rbp-41h]
  __int64 v41; // [rsp+70h] [rbp-19h] BYREF
  __int64 *v42; // [rsp+78h] [rbp-11h]
  __int64 v43; // [rsp+80h] [rbp-9h] BYREF
  __int64 *v44; // [rsp+88h] [rbp-1h]
  __int128 v45; // [rsp+90h] [rbp+7h] BYREF
  __int64 v46; // [rsp+A0h] [rbp+17h]

  result = (__int64)a2 << 6;
  v9 = result + a1 + 488;
  if ( *(_BYTE *)(v9 + 40) )
  {
LABEL_84:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        result = WPP_SF_sD(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   10,
                   (unsigned int)&WPP_9196760eae963be419a55424a77415b5_Traceguids,
                   *(_QWORD *)(a1 + 8),
                   a2);
    }
    v36 = *(_QWORD **)a3;
    if ( *(_QWORD *)a3 )
    {
      do
      {
        result = v36[1];
        *(_DWORD *)(result + 140) = -1073741250;
        v36 = (_QWORD *)*v36;
      }
      while ( v36 );
    }
    goto LABEL_12;
  }
  v11 = *(__int64 (__fastcall **)(__int64))v9;
  if ( !*(_QWORD *)v9 )
  {
    while ( 1 )
    {
      result = *(unsigned int *)(v9 + 44);
      if ( (result & 1) != 0 )
        goto LABEL_84;
      if ( (_DWORD)result == _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 44), result + 2, result) )
      {
        v11 = *(__int64 (__fastcall **)(__int64))v9;
        break;
      }
    }
  }
  v12 = *(_QWORD **)(v9 + 48);
  v13 = *(_QWORD *)a3;
  v46 = 0LL;
  v45 = 0LL;
  if ( v11 )
  {
    result = v11(v13);
  }
  else if ( (*(_BYTE *)(v12[5] + 8LL) & 8) != 0 )
  {
    v43 = 0LL;
    v44 = &v43;
    v42 = &v41;
    v41 = 0LL;
    while ( 1 )
    {
      v28 = IppPopGenericList(a3, v13);
      v30 = (__int64 *)v28;
      if ( !v28 )
        break;
      v31 = v29;
      v32 = *(_QWORD *)(v28 + 216);
      if ( (*(_BYTE *)(v28 + 176) & 0x10) == 0 )
        v31 = *(_DWORD *)(v32 + 24);
      v33 = IppInspectLocalDatagramsIn(
              *(_DWORD *)(*v12 + 24LL),
              *(_QWORD *)(v28 + 32),
              *(_QWORD *)(v28 + 24),
              *(_QWORD *)(v32 + 8),
              v31,
              *(_BYTE *)(v28 + 16) & 1,
              *(unsigned __int16 *)(v12[5] + 4LL),
              v29,
              *(_DWORD *)(v28 + 48),
              v40,
              *(_QWORD *)(v9 + 56),
              v28,
              *(_QWORD *)(v28 + 8));
      if ( (int)v33 < 1 )
      {
        *v42 = (__int64)v30;
        v42 = v30;
      }
      else
      {
        if ( (_DWORD)v33 == 1 )
        {
          LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
          v13 = 192 * v33;
          ++*(_DWORD *)(192 * v33 + *(_QWORD *)(*v12 + 18216LL) + 176);
          *(_DWORD *)(v30[1] + 140) = -1071513340;
        }
        else if ( (_DWORD)v33 == 2 )
        {
          *(_DWORD *)(v30[1] + 140) = -1073741790;
        }
        *v44 = (__int64)v30;
        v44 = v30;
      }
    }
    v34 = v41;
    if ( v41 )
    {
      *(_QWORD *)&v45 = v12[4];
      v46 = v41;
      *((_QWORD *)&v45 + 1) = v29;
      v35 = *(void (__fastcall **)(__int128 *))(v12[5] + 16LL);
      if ( v35 )
      {
        v35(&v45);
        v34 = v41;
      }
    }
    if ( v43 )
    {
      **(_QWORD **)(a3 + 8) = v43;
      v34 = v41;
      *(_QWORD *)(a3 + 8) = v44;
    }
    if ( v34 )
    {
      **(_QWORD **)(a3 + 8) = v34;
      *(_QWORD *)(a3 + 8) = v42;
    }
    result = IppDereferenceNlClient(v12);
  }
  else
  {
    v45 = (unsigned __int64)v12[4];
    v46 = v13;
    v14 = v12[5];
    v15 = *(void (__fastcall **)(__int128 *))(v14 + 16);
    if ( v15 )
    {
      v15(&v45);
      v14 = v12[5];
    }
    result = (unsigned int)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)(*v12
                                                       + ((unsigned __int64)*(unsigned __int16 *)(v14 + 4) << 6)
                                                       + 532),
                             0xFFFFFFFE);
    if ( (_DWORD)result == 3 )
      result = IppDetachNlClientComplete(v12);
  }
LABEL_12:
  v16 = 2584LL;
  while ( 1 )
  {
    v17 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
      return result;
    result = *(_QWORD *)v17;
    *(_QWORD *)a3 = *(_QWORD *)v17;
    *(_QWORD *)v17 = 0LL;
    if ( *(_QWORD *)(a3 + 8) == v17 )
      *(_QWORD *)(a3 + 8) = a3;
    if ( !v17 )
      return result;
    v18 = *(_QWORD *)(v17 + 8);
    if ( !v18 )
    {
      v21 = *(_QWORD *)(v17 + 288);
      if ( v21 )
      {
        IppInspectCloneDatagramsIn(v17, *(_QWORD *)(v21 + 8), 2584LL);
        IppComputeChecksumForLoopbackPacket(
          a1,
          *(unsigned int *)(*(_QWORD *)(v17 + 288) + 44LL),
          *(_QWORD *)(v17 + 288));
        v16 = 2584LL;
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v17 + 288);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v17 + 288);
        *(_QWORD *)(v17 + 288) = 0LL;
      }
      goto LABEL_25;
    }
    v19 = *(_DWORD *)(v18 + 140);
    if ( a4 )
    {
      if ( v19 >= -1071513339 && v19 < 1073741862
        || v19 != -1073741790 && (v19 <= -1073741251 || v19 != -1071513340 && v19 > -1073741249 && v19 != 1073741862) )
      {
        v20 = *(_QWORD *)(v17 + 288);
        if ( !v20 )
          goto LABEL_22;
        IppInspectCloneDatagramsIn(v17, *(_QWORD *)(v20 + 8), 2584LL);
        IppComputeChecksumForLoopbackPacket(
          a1,
          *(unsigned int *)(*(_QWORD *)(v17 + 288) + 44LL),
          *(_QWORD *)(v17 + 288));
        v16 = 2584LL;
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v17 + 288);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v17 + 288);
        *(_DWORD *)(*(_QWORD *)(v17 + 8) + 140LL) = 0;
        goto LABEL_25;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_9196760eae963be419a55424a77415b5_Traceguids,
          (unsigned int)v19);
      }
      v24 = *(_QWORD *)(v17 + 288);
      if ( v24 )
      {
        **(_QWORD **)(a6 + 8) = v24;
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v17 + 288);
        *(_QWORD *)(v17 + 288) = 0LL;
      }
      LOBYTE(v16) = 1;
      result = IppCreateClonePacketForRaw(v17, a1, v16);
      v25 = result;
      v16 = 2584LL;
      if ( result )
      {
        switch ( v19 )
        {
          case -1071513340:
            v26 = 9;
            break;
          case -1073741249:
            v26 = 4;
            break;
          case 1073741862:
            v26 = 256;
            break;
          case -1073741790:
            v26 = 11;
            break;
          default:
            v26 = 3;
            break;
        }
        *(_DWORD *)(v25 + 296) = v26;
        if ( v26 == 3 && *(char **)(*(_QWORD *)(v25 + 192) + 40LL) == &Ipv6Global )
          *(_DWORD *)(v25 + 300) = _byteswap_ulong(*(unsigned __int16 *)(v25 + 282));
        else
          *(_DWORD *)(v25 + 300) = 0;
        *(_DWORD *)(*(_QWORD *)(v25 + 8) + 140LL) = -1073741250;
        if ( *(_DWORD *)(v25 + 312) == *(_DWORD *)(v25 + 48) )
        {
          v27 = *(_DWORD *)(v25 + 44);
          if ( (v27 == 17 || v27 == 6) && (*(_BYTE *)(v25 + 178) & 8) != 0 )
          {
            v37 = 16;
            if ( v27 != 6 )
              v37 = 6;
            IppFillChecksumAtOffset(0LL, v37, *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL));
            v38 = IppChecksumDatagram(
                    *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL) + 24LL),
                    **(_QWORD **)(*(_QWORD *)(v25 + 216) + 16LL),
                    (int)v25 + 224,
                    *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                    v27,
                    0);
            IppFillChecksumAtOffset(v38, v37, *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL));
            *(_BYTE *)(v25 + 178) &= ~8u;
          }
        }
        result = *(_QWORD *)(a4 + 8);
        v16 = 2584LL;
        *(_QWORD *)result = v25;
        *(_QWORD *)(a4 + 8) = v25;
      }
    }
    else
    {
      if ( (*(_BYTE *)(v17 + 176) & 4) != 0 || v19 >= 0 && *(_DWORD *)(v17 + 296) != 11 )
        goto LABEL_22;
      v22 = *(_DWORD *)(v17 + 296);
      if ( v22 > 0xB || !_bittest((const int *)&v16, v22) )
      {
        *(_DWORD *)(v18 + 140) = 0;
LABEL_22:
        *(_DWORD *)(*(_QWORD *)(v17 + 8) + 140LL) = 0;
        goto LABEL_25;
      }
      if ( v19 == -1071513340 )
      {
        *(_DWORD *)(v17 + 296) = 9;
        v22 = 9;
      }
      v23 = IppDiscardReceivedPackets(a1, v22, v17, 0, v39);
      v16 = 2584LL;
      if ( v23 )
      {
LABEL_25:
        result = *(_QWORD *)(a6 + 8);
        *(_QWORD *)result = v17;
        *(_QWORD *)(a6 + 8) = v17;
      }
      else
      {
        result = *(_QWORD *)(a5 + 8);
        *(_QWORD *)result = v17;
        *(_QWORD *)(a5 + 8) = v17;
      }
    }
  }
}
