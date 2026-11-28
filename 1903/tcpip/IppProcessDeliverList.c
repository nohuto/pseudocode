/*
 * XREFs of IppProcessDeliverList @ 0x1C007A370
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0021120 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C0015F70 (IppInspectLocalDatagramsIn.c)
 *     IppDiscardReceivedPackets @ 0x1C0079F84 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A95C (IppCreateClonePacketForRaw.c)
 *     IppDereferenceNlClient @ 0x1C007E278 (IppDereferenceNlClient.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C008D674 (IppComputeChecksumForLoopbackPacket.c)
 *     IppChecksumDatagram @ 0x1C008D740 (IppChecksumDatagram.c)
 *     IppPopGenericList @ 0x1C009A450 (IppPopGenericList.c)
 *     IppFillChecksumAtOffset @ 0x1C00C04B8 (IppFillChecksumAtOffset.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     IppInspectCloneDatagramsIn @ 0x1C0155A60 (IppInspectCloneDatagramsIn.c)
 *     WPP_SF_sD @ 0x1C01768A4 (WPP_SF_sD.c)
 *     IppDetachNlClientComplete @ 0x1C0190D90 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r8
  __int64 v8; // r12
  PDEVICE_OBJECT *v9; // r9
  __int64 result; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v13)(__int64); // rax
  _QWORD *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  void (__fastcall *v17)(__int64 *, __int64, __int64, PDEVICE_OBJECT *); // rax
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // edi
  __int64 v23; // rax
  unsigned int v24; // edx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r15
  int v28; // eax
  int v29; // edi
  __int64 v30; // r9
  char v31; // al
  int v32; // ecx
  unsigned int v33; // r8d
  int v34; // ecx
  unsigned int v35; // edx
  unsigned int v36; // r8d
  int v37; // edx
  _DWORD *v38; // rax
  __int64 v39; // r15
  int v40; // r12d
  __int64 v41; // rcx
  unsigned __int16 v42; // bx
  unsigned __int16 v43; // ax
  __int64 v44; // rax
  __int64 *v45; // r14
  int v46; // r10d
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // rcx
  void (__fastcall *v50)(__int64 *); // rax
  _QWORD *v51; // rcx
  _DWORD *v52; // rax
  unsigned __int16 v53; // di
  unsigned __int16 v54; // ax
  int v55; // [rsp+48h] [rbp-51h]
  __int64 v56; // [rsp+70h] [rbp-29h] BYREF
  __int64 *v57; // [rsp+78h] [rbp-21h]
  __int64 v58; // [rsp+80h] [rbp-19h] BYREF
  __int64 *v59; // [rsp+88h] [rbp-11h]
  __int64 v60; // [rsp+90h] [rbp-9h] BYREF
  __int64 v61; // [rsp+98h] [rbp-1h]
  __int64 v62; // [rsp+A0h] [rbp+7h]

  v7 = a2;
  v8 = a4;
  v9 = &WPP_GLOBAL_Control;
  result = (__int64)a2 << 6;
  v11 = result + a1 + 488;
  if ( *(_BYTE *)(v11 + 40) )
  {
LABEL_102:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        result = WPP_SF_sD(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   10,
                   (unsigned int)&WPP_451a2aecc7723ce091682e376309b9ae_Traceguids,
                   *(_QWORD *)(a1 + 8),
                   a2);
    }
    v51 = *(_QWORD **)a3;
    if ( *(_QWORD *)a3 )
    {
      do
      {
        result = v51[1];
        *(_DWORD *)(result + 140) = -1073741250;
        v51 = (_QWORD *)*v51;
      }
      while ( v51 );
    }
    goto LABEL_12;
  }
  v13 = *(__int64 (__fastcall **)(__int64))v11;
  if ( !*(_QWORD *)v11 )
  {
    while ( 1 )
    {
      result = *(unsigned int *)(v11 + 44);
      if ( (result & 1) != 0 )
        goto LABEL_102;
      if ( (_DWORD)result == _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 44), result + 2, result) )
      {
        v13 = *(__int64 (__fastcall **)(__int64))v11;
        break;
      }
    }
  }
  v14 = *(_QWORD **)(v11 + 48);
  v15 = *(_QWORD *)a3;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  if ( v13 )
  {
    result = v13(v15);
  }
  else if ( (*(_BYTE *)(v14[5] + 8LL) & 8) != 0 )
  {
    v59 = &v58;
    v57 = &v56;
    while ( 1 )
    {
      v44 = IppPopGenericList(a3, v15, v7, v9);
      v45 = (__int64 *)v44;
      if ( !v44 )
        break;
      v46 = 0;
      v47 = *(_QWORD *)(v44 + 216);
      if ( (*(_BYTE *)(v44 + 176) & 0x10) == 0 )
        v46 = *(_DWORD *)(v47 + 24);
      v48 = IppInspectLocalDatagramsIn(
              *(_DWORD *)(*v14 + 24LL),
              *(_QWORD *)(v44 + 32),
              *(_QWORD *)(v44 + 24),
              *(_QWORD *)(v47 + 8),
              v46,
              *(_BYTE *)(v44 + 16) & 1,
              *(unsigned __int16 *)(v14[5] + 4LL),
              0LL,
              *(_DWORD *)(v44 + 48),
              v55,
              *(_QWORD *)(v11 + 56),
              v44,
              *(_QWORD *)(v44 + 8));
      if ( (int)v48 < 1 )
      {
        *v57 = (__int64)v45;
        v57 = v45;
      }
      else
      {
        if ( (_DWORD)v48 == 1 )
        {
          LODWORD(v48) = HIDWORD(KeGetPcr()[1].LockArray);
          v15 = 192 * v48;
          ++*(_DWORD *)(192 * v48 + *(_QWORD *)(*v14 + 18216LL) + 176);
          *(_DWORD *)(v45[1] + 140) = -1071513340;
        }
        else if ( (_DWORD)v48 == 2 )
        {
          *(_DWORD *)(v45[1] + 140) = -1073741790;
        }
        *v59 = (__int64)v45;
        v59 = v45;
      }
    }
    v49 = v56;
    if ( v56 )
    {
      v60 = v14[4];
      v62 = v56;
      v61 = 0LL;
      v50 = *(void (__fastcall **)(__int64 *))(v14[5] + 16LL);
      if ( v50 )
      {
        v50(&v60);
        v49 = v56;
      }
    }
    if ( v58 )
    {
      **(_QWORD **)(a3 + 8) = v58;
      v49 = v56;
      *(_QWORD *)(a3 + 8) = v59;
    }
    if ( v49 )
    {
      **(_QWORD **)(a3 + 8) = v49;
      *(_QWORD *)(a3 + 8) = v57;
    }
    result = IppDereferenceNlClient(v14);
  }
  else
  {
    v60 = v14[4];
    v62 = v15;
    v61 = 0LL;
    v16 = v14[5];
    v17 = *(void (__fastcall **)(__int64 *, __int64, __int64, PDEVICE_OBJECT *))(v16 + 16);
    if ( v17 )
    {
      v17(&v60, v15, v7, &WPP_GLOBAL_Control);
      v16 = v14[5];
    }
    result = (unsigned int)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)(*v14
                                                       + ((unsigned __int64)*(unsigned __int16 *)(v16 + 4) << 6)
                                                       + 532),
                             0xFFFFFFFE);
    if ( (_DWORD)result == 3 )
      result = IppDetachNlClientComplete(v14);
  }
LABEL_12:
  v18 = 2584LL;
  while ( 1 )
  {
    v19 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
      return result;
    result = *(_QWORD *)v19;
    *(_QWORD *)a3 = *(_QWORD *)v19;
    *(_QWORD *)v19 = 0LL;
    if ( *(_QWORD *)(a3 + 8) == v19 )
      *(_QWORD *)(a3 + 8) = a3;
    if ( !v19 )
      return result;
    v20 = *(_QWORD *)(v19 + 8);
    if ( v20 )
    {
      v22 = *(_DWORD *)(v20 + 140);
      if ( v8 )
      {
        if ( v22 >= -1071513339 && v22 < 1073741862
          || v22 != -1073741790 && (v22 <= -1073741251 || v22 > -1073741249 && v22 != -1071513340 && v22 != 1073741862) )
        {
          v23 = *(_QWORD *)(v19 + 288);
          if ( v23 )
          {
            v30 = *(_QWORD *)(v23 + 8);
            v31 = *(_BYTE *)(v19 + 17);
            v32 = *(_DWORD *)(v30 + 136);
            v33 = v32 & 0xFDFFFFFF;
            v34 = v32 | 0x2000000;
            if ( (v31 & 1) != 0 )
              v33 = v34;
            v35 = v33;
            v36 = v33 & 0xFFEFFFFF;
            v37 = v35 | 0x100000;
            if ( (v31 & 2) != 0 )
              v36 = v37;
            *(_DWORD *)(v30 + 136) = v36;
            if ( (v31 & 4) != 0 )
            {
              v52 = (_DWORD *)WfpNblInfoGet(v30);
              if ( v52 )
                *v52 |= 1u;
            }
            else
            {
              v38 = (_DWORD *)WfpNblInfoGet(v30);
              if ( v38 )
                *v38 &= ~1u;
            }
            v39 = *(_QWORD *)(v19 + 288);
            v40 = *(_DWORD *)(v39 + 44);
            if ( v40 == 6 || (v41 = *(_QWORD *)(v19 + 288), v40 == 17) )
            {
              v41 = *(_QWORD *)(v19 + 288);
              if ( (*(_BYTE *)(v39 + 178) & 8) != 0 )
              {
                v53 = 16;
                if ( v40 != 6 )
                  v53 = 6;
                IppFillChecksumAtOffset(0LL, v53, *(_QWORD *)(*(_QWORD *)(v39 + 8) + 8LL));
                v54 = IppChecksumDatagram(
                        *(_QWORD *)(*(_QWORD *)(v39 + 8) + 8LL),
                        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 8LL) + 24LL),
                        **(_QWORD **)(*(_QWORD *)(v39 + 216) + 16LL),
                        (int)v39 + 224,
                        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                        v40,
                        0);
                IppFillChecksumAtOffset(v54, v53, *(_QWORD *)(*(_QWORD *)(v39 + 8) + 8LL));
                *(_BYTE *)(v39 + 178) &= ~8u;
                v41 = *(_QWORD *)(v19 + 288);
              }
            }
            v8 = a4;
            v18 = 2584LL;
            **(_QWORD **)(a4 + 8) = v41;
            *(_QWORD *)(a4 + 8) = *(_QWORD *)(v19 + 288);
          }
          goto LABEL_25;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_451a2aecc7723ce091682e376309b9ae_Traceguids,
            (unsigned int)v22);
        }
        v26 = *(_QWORD *)(v19 + 288);
        if ( v26 )
        {
          **(_QWORD **)(a6 + 8) = v26;
          *(_QWORD *)(a6 + 8) = *(_QWORD *)(v19 + 288);
          *(_QWORD *)(v19 + 288) = 0LL;
        }
        LOBYTE(v18) = 1;
        result = IppCreateClonePacketForRaw(v19, a1, v18);
        v27 = result;
        v18 = 2584LL;
        if ( result )
        {
          switch ( v22 )
          {
            case -1073741249:
              v28 = 4;
              break;
            case -1071513340:
              v28 = 9;
              break;
            case 1073741862:
              v28 = 256;
              break;
            case -1073741250:
              v28 = 3;
              break;
            default:
              v28 = 11;
              break;
          }
          *(_DWORD *)(v27 + 296) = v28;
          if ( v28 == 3 && *(char **)(*(_QWORD *)(v27 + 192) + 40LL) == Ipv6Global )
            *(_DWORD *)(v27 + 300) = _byteswap_ulong(*(unsigned __int16 *)(v27 + 282));
          else
            *(_DWORD *)(v27 + 300) = 0;
          *(_DWORD *)(*(_QWORD *)(v27 + 8) + 140LL) = -1073741250;
          if ( *(_DWORD *)(v27 + 312) == *(_DWORD *)(v27 + 48) )
          {
            v29 = *(_DWORD *)(v27 + 44);
            if ( (v29 == 17 || v29 == 6) && (*(_BYTE *)(v27 + 178) & 8) != 0 )
            {
              v42 = 6;
              if ( v29 == 6 )
                v42 = 16;
              IppFillChecksumAtOffset(0LL, v42, *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL));
              v43 = IppChecksumDatagram(
                      *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL) + 24LL),
                      **(_QWORD **)(*(_QWORD *)(v27 + 216) + 16LL),
                      (int)v27 + 224,
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                      v29,
                      0);
              IppFillChecksumAtOffset(v43, v42, *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL));
              *(_BYTE *)(v27 + 178) &= ~8u;
            }
          }
          result = *(_QWORD *)(v8 + 8);
          *(_QWORD *)result = v27;
          *(_QWORD *)(v8 + 8) = v27;
          goto LABEL_12;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v19 + 176) & 4) != 0 || v22 >= 0 && *(_DWORD *)(v19 + 296) != 11 )
          goto LABEL_25;
        v24 = *(_DWORD *)(v19 + 296);
        if ( v24 > 0xB || !_bittest((const int *)&v18, v24) )
        {
          *(_DWORD *)(v20 + 140) = 0;
LABEL_25:
          *(_DWORD *)(*(_QWORD *)(v19 + 8) + 140LL) = 0;
          goto LABEL_26;
        }
        if ( v22 == -1071513340 )
        {
          *(_DWORD *)(v19 + 296) = 9;
          v24 = 9;
        }
        v25 = IppDiscardReceivedPackets(a1, v24, v19, 0LL);
        v18 = 2584LL;
        if ( v25 )
        {
LABEL_26:
          result = *(_QWORD *)(a6 + 8);
          *(_QWORD *)result = v19;
          *(_QWORD *)(a6 + 8) = v19;
        }
        else
        {
          result = *(_QWORD *)(a5 + 8);
          *(_QWORD *)result = v19;
          *(_QWORD *)(a5 + 8) = v19;
        }
      }
    }
    else
    {
      v21 = *(_QWORD *)(v19 + 288);
      if ( v21 )
      {
        IppInspectCloneDatagramsIn(v19, *(_QWORD *)(v21 + 8), 2584LL, v9);
        IppComputeChecksumForLoopbackPacket(
          a1,
          *(unsigned int *)(*(_QWORD *)(v19 + 288) + 44LL),
          *(_QWORD *)(v19 + 288));
        v18 = 2584LL;
        **(_QWORD **)(v8 + 8) = *(_QWORD *)(v19 + 288);
        *(_QWORD *)(v8 + 8) = *(_QWORD *)(v19 + 288);
        *(_QWORD *)(v19 + 288) = 0LL;
      }
      result = *(_QWORD *)(a6 + 8);
      *(_QWORD *)result = v19;
      *(_QWORD *)(a6 + 8) = v19;
    }
  }
}
