/*
 * XREFs of sub_1C0040900 @ 0x1C0040900
 * Callers:
 *     sub_1C003E8B0 @ 0x1C003E8B0 (sub_1C003E8B0.c)
 * Callees:
 *     sub_1C0001628 @ 0x1C0001628 (sub_1C0001628.c)
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C000484C @ 0x1C000484C (sub_1C000484C.c)
 *     sub_1C0004DD4 @ 0x1C0004DD4 (sub_1C0004DD4.c)
 *     sub_1C0004E84 @ 0x1C0004E84 (sub_1C0004E84.c)
 *     sub_1C0004F34 @ 0x1C0004F34 (sub_1C0004F34.c)
 *     sub_1C00052CC @ 0x1C00052CC (sub_1C00052CC.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C00060C4 @ 0x1C00060C4 (sub_1C00060C4.c)
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     sub_1C000B860 @ 0x1C000B860 (sub_1C000B860.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F700 @ 0x1C000F700 (sub_1C000F700.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00176F0 @ 0x1C00176F0 (sub_1C00176F0.c)
 *     sub_1C0017724 @ 0x1C0017724 (sub_1C0017724.c)
 *     sub_1C001B578 @ 0x1C001B578 (sub_1C001B578.c)
 *     sub_1C001E600 @ 0x1C001E600 (sub_1C001E600.c)
 *     sub_1C00243C8 @ 0x1C00243C8 (sub_1C00243C8.c)
 *     sub_1C003FC6C @ 0x1C003FC6C (sub_1C003FC6C.c)
 *     sub_1C003FD28 @ 0x1C003FD28 (sub_1C003FD28.c)
 *     sub_1C0040240 @ 0x1C0040240 (sub_1C0040240.c)
 *     sub_1C0040740 @ 0x1C0040740 (sub_1C0040740.c)
 *     sub_1C0041C6C @ 0x1C0041C6C (sub_1C0041C6C.c)
 *     sub_1C0041CF8 @ 0x1C0041CF8 (sub_1C0041CF8.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 *     sub_1C0047550 @ 0x1C0047550 (sub_1C0047550.c)
 *     sub_1C005E1E8 @ 0x1C005E1E8 (sub_1C005E1E8.c)
 *     sub_1C005E6EC @ 0x1C005E6EC (sub_1C005E6EC.c)
 *     sub_1C00613F4 @ 0x1C00613F4 (sub_1C00613F4.c)
 */

void __fastcall sub_1C0040900(_QWORD *DeviceObject, _QWORD *Context)
{
  ULONG_PTR v2; // rbx
  _QWORD *v3; // r12
  __int64 v4; // rdi
  _DWORD *v5; // r14
  unsigned int v6; // r15d
  _DWORD *v7; // rsi
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // r13
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  int v14; // edi
  int v15; // r8d
  _DEVICE_OBJECT *v16; // rcx
  __int64 v17; // rcx
  int v18; // edi
  _DWORD *v19; // rcx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v20; // rax
  __int128 v21; // xmm0
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // r12d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *p_Descriptor; // rsi
  ULONGLONG v30; // rax
  __int64 v31; // r12
  __int64 v32; // r13
  __int64 v33; // r8
  _BYTE *v34; // rdx
  ULONG_PTR v35; // r11
  __int64 v36; // r9
  __int64 v37; // r10
  unsigned __int64 v38; // rcx
  char v39; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v40[4]; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD *v41; // [rsp+48h] [rbp-B8h]
  unsigned int v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  int v44; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+64h] [rbp-9Ch] BYREF
  int v46; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+6Ch] [rbp-94h] BYREF
  ULONGLONG Start; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h] BYREF
  int v52; // [rsp+90h] [rbp-70h]
  __int16 v53; // [rsp+94h] [rbp-6Ch]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor; // [rsp+A0h] [rbp-60h] BYREF
  char v55[32]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v56; // [rsp+1D0h] [rbp+D0h]
  __int64 v57; // [rsp+1D8h] [rbp+D8h]
  int *v58; // [rsp+1E0h] [rbp+E0h]
  __int64 v59; // [rsp+1E8h] [rbp+E8h]
  int *v60; // [rsp+1F0h] [rbp+F0h]
  __int64 v61; // [rsp+1F8h] [rbp+F8h]
  int *v62; // [rsp+200h] [rbp+100h]
  __int64 v63; // [rsp+208h] [rbp+108h]
  __int64 *v64; // [rsp+210h] [rbp+110h]
  __int64 v65; // [rsp+218h] [rbp+118h]

  v2 = DeviceObject[8];
  v3 = Context;
  v41 = Context;
  sub_1C000FAC0((__m128 *)&Descriptor, 0, 0x104uLL);
  v4 = v3[2];
  v5 = (_DWORD *)*v3;
  v6 = 0;
  v7 = (_DWORD *)v3[1];
  v51 = 0LL;
  v52 = 0;
  v53 = 0;
  v49 = 0LL;
  v42 = 0;
  Start = 0LL;
  v43 = v4;
  v39 = 0;
  v8 = sub_1C0041DC0(v2, 1LL);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(v2 + 1400);
    if ( (v9 & 0x10) != 0 )
    {
LABEL_56:
      v18 = -1073741808;
      goto LABEL_57;
    }
    if ( *(_BYTE *)(v2 + 48) == 1 && *(_BYTE *)(v2 + 54) && (v9 & 0x8000000000LL) != 0 )
    {
      if ( (unsigned int)dword_1C0034288 > 5 && sub_1C00176F0() )
      {
        v44 = *(unsigned __int16 *)(v2 + 36);
        v56 = &v44;
        v45 = *(unsigned __int16 *)(v2 + 38);
        v58 = &v45;
        v46 = *(unsigned __int8 *)(v2 + 40);
        v60 = &v46;
        v47 = *(unsigned __int16 *)(v2 + 44);
        v62 = &v47;
        LODWORD(v43) = *(unsigned __int16 *)(v2 + 46);
        v64 = &v43;
        v57 = 4LL;
        v59 = 4LL;
        v61 = 4LL;
        v63 = 4LL;
        v65 = 4LL;
        sub_1C0017724(v25, (unsigned __int8 *)dword_1C002BD9F, v26, v27, 7u, (PEVENT_DATA_DESCRIPTOR)v55);
      }
      goto LABEL_56;
    }
    if ( *(_DWORD *)(v2 + 1480) )
    {
      v18 = -1073741823;
      goto LABEL_57;
    }
    if ( (v9 & 0x2000000000LL) != 0 )
      sub_1C00613F4(v2, 12LL, 12LL);
    v10 = 2LL;
    if ( *(_DWORD *)(v2 + 4) == 1 )
    {
LABEL_21:
      if ( (*(_DWORD *)(v2 + 1400) & 0x1000000) == 0 )
      {
        v17 = *(_QWORD *)(v2 + 200);
        if ( v17 )
        {
          sub_1C003FC6C(v17);
          sub_1C003FD28(*(_QWORD *)(v2 + 200));
        }
      }
      if ( (*(_BYTE *)(v2 + 1424) & 0x10) != 0 )
      {
        v18 = 0;
        goto LABEL_39;
      }
      v18 = sub_1C0040240(v2, v7, v4, (__m128 *)&Descriptor, (__m128 *)(v2 + 904));
      if ( v18 < 0 )
      {
        *(_DWORD *)(v2 + 1480) |= 0x40000u;
      }
      else if ( (*(_DWORD *)(v2 + 1628) & 1) != 0 )
      {
        v28 = 0;
        p_Descriptor = &Descriptor;
        while ( 1 )
        {
          if ( ((p_Descriptor->Type - 3) & 0xFB) == 0 )
          {
            v30 = RtlCmDecodeMemIoResource(p_Descriptor, &Start);
            if ( v30 )
            {
              v18 = sub_1C001E600(
                      v2 + 1576,
                      (unsigned int)(v30 + Start - 1 > 0xFFFFFFFF) + 2,
                      Start,
                      v30 + Start - 1,
                      1);
              if ( v18 < 0 )
                break;
            }
          }
          ++v28;
          ++p_Descriptor;
          if ( v28 >= 0xD )
          {
            v3 = v41;
            goto LABEL_27;
          }
        }
        *(_DWORD *)(v2 + 1480) |= 0x100000u;
        v3 = v41;
      }
      else
      {
LABEL_27:
        v18 = sub_1C0040740(v2, (_WORD *)(v2 + 64));
        if ( v18 < 0 )
          goto LABEL_57;
        if ( (unsigned int)sub_1C000F700((unsigned __int64 *)(v2 + 224), (__int64)&Descriptor, 0x104uLL) )
        {
          v19 = (_DWORD *)(v2 + 224);
          v20 = &Descriptor;
          do
          {
            v19 += 32;
            v21 = *(_OWORD *)&v20->Type;
            v20 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v20 + 128);
            *((_OWORD *)v19 - 8) = v21;
            *((_OWORD *)v19 - 7) = *(_OWORD *)&v20[-6].u.MessageInterrupt.Translated.Vector;
            *((_OWORD *)v19 - 6) = v20[-5].u;
            *((_OWORD *)v19 - 5) = *(_OWORD *)&v20[-4].Type;
            *((_OWORD *)v19 - 4) = *(union _CM_PARTIAL_RESOURCE_DESCRIPTOR::$ADB721E5076B7192632491DCDDDBEB4F *)((char *)&v20[-4].u + 12);
            *((_OWORD *)v19 - 3) = *(union _CM_PARTIAL_RESOURCE_DESCRIPTOR::$ADB721E5076B7192632491DCDDDBEB4F *)((char *)&v20[-3].u + 8);
            *((_OWORD *)v19 - 2) = *(_OWORD *)&v20[-2].u.MessageInterrupt.Translated.Vector;
            *((_OWORD *)v19 - 1) = v20[-1].u;
            --v10;
          }
          while ( v10 );
          *v19 = *(_DWORD *)&v20->Type;
        }
        if ( (*(_QWORD *)(v2 + 1400) & 0x80000000000LL) != 0 && sub_1C00060C4(v2, 0LL, 0LL)
          || (v18 = sub_1C0004DD4(v2, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))sub_1C0003760, 0LL), v18 >= 0) )
        {
          v22 = *(_QWORD *)(v2 + 200);
          if ( v22 )
          {
            if ( (dword_1C0034400 & 0x40) == 0 )
            {
              v31 = *(_QWORD *)(v22 + 32);
              if ( v31
                && ((*(_DWORD *)v31 - 4) & 0xFFFFFFFD) == 0
                && (!*(_BYTE *)(v31 + 1792) || !*(_BYTE *)(v31 + 1793)) )
              {
                v32 = *(_QWORD *)(v22 + 72);
                if ( v32 )
                {
                  if ( (*(_DWORD *)(v22 + 96) & 2) == 0 )
                  {
                    switch ( *(_DWORD *)v22 )
                    {
                      case 0:
                      case 1:
                        goto LABEL_82;
                      case 4:
                      case 6:
                      case 8:
                      case 9:
                        break;
                      case 5:
                      case 7:
                        if ( (*(_WORD *)(v31 + 80) & 0x100) == 0 )
                          goto LABEL_84;
LABEL_82:
                        if ( (unsigned __int8)sub_1C005E6EC(*(_QWORD *)(v2 + 200)) )
                        {
                          *(_DWORD *)(v31 + 1796) |= 0x40004u;
                          *(_WORD *)(v31 + 1792) = 257;
                        }
                        else
                        {
LABEL_84:
                          if ( *(_BYTE *)(v32 + 18) && !*(_BYTE *)(v31 + 1792)
                            || *(_BYTE *)(v32 + 19) && !*(_BYTE *)(v31 + 1793) )
                          {
                            *(_DWORD *)(v22 + 96) |= 2u;
                            sub_1C005E1E8(v22);
                          }
                        }
                        break;
                      default:
                        goto LABEL_84;
                    }
                  }
                }
              }
              v3 = v41;
            }
            sub_1C000484C(*(_QWORD *)(v2 + 200));
          }
          if ( (*(_QWORD *)(v2 + 1400) & 0x80000000000LL) == 0 || *(_BYTE *)(v2 + 48) || !sub_1C00060C4(v2, 0LL, 0LL) )
          {
            v18 = sub_1C000B860(v2);
            if ( v18 < 0 )
              goto LABEL_57;
          }
          v18 = sub_1C0047550(v2);
          if ( sub_1C00060C4(v2, (__int64)&v49, (__int64)&v42) && v42 > 1 )
          {
            v33 = v49;
            v34 = (_BYTE *)(v2 + 224);
            v35 = v49 - v2;
            do
            {
              if ( v34[v35 + 224] || *v34 )
              {
                v36 = v2 + 224 + 20LL * v6;
                v37 = v33 + 20LL * v6;
                v38 = *(_QWORD *)(v37 + 448) - *(_QWORD *)v36;
                if ( !v38 )
                {
                  v38 = *(_QWORD *)(v37 + 456) - *(_QWORD *)(v36 + 8);
                  if ( !v38 )
                    v38 = *(unsigned int *)(v37 + 464) - (unsigned __int64)*(unsigned int *)(v36 + 16);
                }
                if ( v38 )
                  *(_WORD *)(v33 + 10) |= 2u;
              }
              ++v6;
              v34 += 20;
            }
            while ( v6 < 0xD );
          }
        }
        else
        {
          *(_DWORD *)(v2 + 1480) |= 0x80000u;
        }
      }
      if ( v18 >= 0 )
      {
LABEL_39:
        _InterlockedAnd64((volatile signed __int64 *)(v2 + 1400), 0xFFFFFFFFFFDFFFFFuLL);
        if ( (*(_DWORD *)(v2 + 1400) & 0x1000000) == 0 )
        {
          sub_1C0005C00(*(volatile signed __int32 **)(v2 + 144), 4);
          _InterlockedOr64((volatile signed __int64 *)(v2 + 1400), 0x1000000uLL);
        }
        sub_1C0041C6C(v2, 1LL);
        if ( byte_1C0034611 )
          sub_1C00243C8(v2, v23, v24);
LABEL_43:
        v5[12] = v18;
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 160), v5, 0x20u);
        if ( !*((_BYTE *)v3 + 24) )
          return;
        goto LABEL_44;
      }
LABEL_57:
      sub_1C0041CF8(v2, 1LL);
      goto LABEL_43;
    }
    if ( (int)sub_1C0007FC0(*(_QWORD *)(v2 + 144), *(_DWORD *)(v2 + 32), (__int64)&v51) < 0
      || !sub_1C000AEF0(v2, (__int64)&v51) )
    {
      *(_DWORD *)(v2 + 1480) |= 0x10000u;
      v18 = -1073741632;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v2 + 1096) == 4 )
    {
      sub_1C000BBD0(*(_QWORD *)(v2 + 144), 1, v11, v12);
      v39 = 1;
    }
    *(_WORD *)v40 = 0;
    v50 = 0LL;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C000447C(
        *(_QWORD *)(*(_QWORD *)(v2 + 144) + 864LL),
        4u,
        6u,
        0x21u,
        (__int64)&unk_1C0029B28,
        *(_DWORD *)(v2 + 32) & 0x1F,
        (*(_DWORD *)(v2 + 32) >> 5) & 7,
        1);
    if ( (*(_DWORD *)(v2 + 1424) & 0x20000000) != 0 )
    {
LABEL_20:
      v16 = *(_DEVICE_OBJECT **)(v2 + 128);
      *(_DWORD *)(v2 + 1096) = 1;
      PoSetPowerState(v16, DevicePowerState, (POWER_STATE)1);
      *(_QWORD *)(v2 + 1368) = MEMORY[0xFFFFF78000000008];
      sub_1C00052CC(v2);
      goto LABEL_21;
    }
    sub_1C0001628(v2);
    v14 = sub_1C0004E84(v13, 1, v40);
    if ( v14 < 0 )
    {
      sub_1C001B578(v2);
    }
    else
    {
      if ( *(_DWORD *)(v2 + 1100) == 1 )
      {
LABEL_19:
        v4 = v43;
        goto LABEL_20;
      }
      v15 = *(unsigned __int8 *)(v2 + 51);
      *(_BYTE *)(v2 + 1284) = 100;
      *(_WORD *)v40 &= 0xFFFCu;
      sub_1C000A2E0(v2, v40, v15 + 4, 2u);
      *(_QWORD *)(v2 + 1360) = KeQueryInterruptTimePrecise(&v50);
      v14 = sub_1C0004F34(v2, 1);
    }
    if ( v14 < 0 )
    {
      *(_DWORD *)(v2 + 1480) |= 0x20000u;
      v18 = -1073741666;
      if ( v39 )
        sub_1C0005C00(*(volatile signed __int32 **)(v2 + 144), 1);
      goto LABEL_57;
    }
    goto LABEL_19;
  }
  v5[12] = v8;
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 160), v5, 0x20u);
LABEL_44:
  IofCompleteRequest((PIRP)v5, 0);
}
