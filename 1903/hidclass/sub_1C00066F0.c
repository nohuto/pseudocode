/*
 * XREFs of sub_1C00066F0 @ 0x1C00066F0
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C00060F0 @ 0x1C00060F0 (sub_1C00060F0.c)
 *     sub_1C0007940 @ 0x1C0007940 (sub_1C0007940.c)
 *     sub_1C0007A60 @ 0x1C0007A60 (sub_1C0007A60.c)
 *     sub_1C0007B60 @ 0x1C0007B60 (sub_1C0007B60.c)
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     sub_1C000F36C @ 0x1C000F36C (sub_1C000F36C.c)
 *     sub_1C000F7E0 @ 0x1C000F7E0 (sub_1C000F7E0.c)
 *     sub_1C000F890 @ 0x1C000F890 (sub_1C000F890.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0013C20 @ 0x1C0013C20 (sub_1C0013C20.c)
 *     sub_1C001435C @ 0x1C001435C (sub_1C001435C.c)
 *     sub_1C0014444 @ 0x1C0014444 (sub_1C0014444.c)
 *     sub_1C0014774 @ 0x1C0014774 (sub_1C0014774.c)
 *     sub_1C0014B48 @ 0x1C0014B48 (sub_1C0014B48.c)
 *     sub_1C00163D0 @ 0x1C00163D0 (sub_1C00163D0.c)
 *     sub_1C0016538 @ 0x1C0016538 (sub_1C0016538.c)
 *     sub_1C00165AC @ 0x1C00165AC (sub_1C00165AC.c)
 *     sub_1C0016704 @ 0x1C0016704 (sub_1C0016704.c)
 *     sub_1C00167E8 @ 0x1C00167E8 (sub_1C00167E8.c)
 *     sub_1C00168B8 @ 0x1C00168B8 (sub_1C00168B8.c)
 *     sub_1C0017424 @ 0x1C0017424 (sub_1C0017424.c)
 *     sub_1C00195C0 @ 0x1C00195C0 (sub_1C00195C0.c)
 *     sub_1C00196AC @ 0x1C00196AC (sub_1C00196AC.c)
 *     sub_1C001BFAC @ 0x1C001BFAC (sub_1C001BFAC.c)
 */

__int64 __fastcall sub_1C00066F0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r15
  _UNKNOWN **v5; // r8
  __int64 v6; // r12
  ULONG v7; // ebx
  signed int DeviceProperty; // edi
  __int64 v9; // rsi
  __int64 v10; // r14
  const char *v11; // r8
  _QWORD *v12; // r13
  _DWORD *v13; // rdx
  bool v14; // zf
  const char *v15; // r8
  unsigned __int8 *v16; // rax
  _DWORD *v17; // rax
  signed __int32 v18; // ebx
  int v19; // r9d
  volatile void *v20; // rdi
  unsigned int v21; // r12d
  unsigned int v22; // r10d
  __int64 v23; // r9
  unsigned int i; // edx
  unsigned int v25; // ebx
  KIRQL v26; // r9
  __int64 v27; // rdx
  int v28; // r8d
  int v29; // r8d
  _QWORD *v30; // rcx
  _QWORD *v31; // r8
  bool v32; // zf
  bool v33; // al
  unsigned int v34; // r12d
  unsigned int v35; // r11d
  __int64 v36; // r10
  unsigned int v37; // edx
  unsigned int v38; // r9d
  __int64 v39; // r8
  int v40; // r9d
  __int64 v41; // rax
  _DWORD *v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdi
  unsigned int *v45; // rax
  unsigned int v46; // ebx
  __int64 v47; // rcx
  unsigned int *v48; // rax
  __int64 v49; // rcx
  int *v50; // rax
  int v51; // ecx
  __int64 v52; // rcx
  __int64 v53; // rdx
  _DEVICE_OBJECT *v54; // rax
  ULONG v55; // edi
  __int64 v56; // rcx
  __int64 v57; // r12
  __int64 v58; // rax
  int v59; // edx
  __int64 v60; // r13
  int v61; // r9d
  KIRQL v62; // al
  __int64 v63; // r13
  __int64 v64; // rax
  __int64 v65; // r12
  KIRQL v66; // al
  int v67; // edx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rax
  char v71; // r12
  KIRQL v72; // al
  int v73; // edx
  int v74; // edx
  int BugCheckOnFailure; // [rsp+20h] [rbp-D8h]
  ULONG v77; // [rsp+70h] [rbp-88h]
  ULONG ResultLength; // [rsp+78h] [rbp-80h] BYREF
  __int64 v79; // [rsp+80h] [rbp-78h]
  __int64 v80; // [rsp+88h] [rbp-70h] BYREF
  int v81; // [rsp+90h] [rbp-68h]
  ULONG OutputBuffer[2]; // [rsp+98h] [rbp-60h] BYREF
  unsigned int v83; // [rsp+A0h] [rbp-58h]
  signed int v84; // [rsp+A4h] [rbp-54h]
  __int64 v85; // [rsp+A8h] [rbp-50h]
  _QWORD *v86; // [rsp+B0h] [rbp-48h]
  PKSPIN_LOCK SpinLock; // [rsp+B8h] [rbp-40h]
  __int64 v88; // [rsp+100h] [rbp+8h]
  unsigned int v89; // [rsp+100h] [rbp+8h]
  __int64 v90; // [rsp+100h] [rbp+8h]
  _DEVICE_OBJECT *v91; // [rsp+100h] [rbp+8h]
  KIRQL v92; // [rsp+100h] [rbp+8h]
  __int64 v93; // [rsp+108h] [rbp+10h] BYREF
  char v94; // [rsp+110h] [rbp+18h]
  char v95; // [rsp+118h] [rbp+20h]

  v93 = a2;
  v88 = a1;
  v4 = a2;
  v5 = &off_1C0024000;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 4, 46, (__int64)&unk_1C001E178);
    a1 = v88;
    v5 = &off_1C0024000;
  }
  v6 = *(_QWORD *)(v4 + 184);
  v7 = *(_DWORD *)(v6 + 24);
  v77 = v7;
  ResultLength = v7;
  v95 = *(_BYTE *)(a1 + 24);
  v94 = 0;
  if ( !v95 )
  {
    DeviceProperty = -1073741585;
    v9 = a1 + 32;
    v10 = 0LL;
    v11 = "Ioctl sent to FDO";
    goto LABEL_195;
  }
  v10 = a1 + 32;
  v79 = a1 + 32;
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
  *(_QWORD *)OutputBuffer = v9;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    sub_1C0007A60(
      *(_QWORD *)(v9 + 600),
      a2,
      (unsigned int)&off_1C0024000,
      a4,
      BugCheckOnFailure,
      *(_QWORD *)v9,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v4);
    a1 = v88;
    v5 = &off_1C0024000;
  }
  if ( !*(_DWORD *)(v9 + 1648) || *(_DWORD *)(v10 + 4) != 3 )
  {
    DeviceProperty = -1073741667;
    v11 = "Device not started";
LABEL_195:
    v69 = v7;
LABEL_196:
    sub_1C001435C(v9, v69, v11);
    goto LABEL_197;
  }
  v12 = 0LL;
  *(_QWORD *)(v4 + 56) = 0LL;
  v13 = (_DWORD *)0x1C0000000LL;
  switch ( v7 )
  {
    case 0xB0193u:
      v20 = *(volatile void **)(v4 + 112);
      if ( v20 )
      {
        v21 = *(_DWORD *)(v6 + 8);
        v89 = v21;
        if ( *(_BYTE *)(v4 + 64) )
        {
          ProbeForWrite(v20, v21, 1u);
          v20 = *(volatile void **)(v4 + 112);
        }
        v22 = *(_DWORD *)(v10 + 8);
        v86 = 0LL;
        v23 = *(_QWORD *)(v9 + 88);
        if ( v23 )
        {
          for ( i = 0; ; ++i )
          {
            v83 = i;
            if ( i >= *(_DWORD *)(v9 + 96) )
              goto LABEL_51;
            if ( *(unsigned __int8 *)(v23 + 40LL * i + 4) == v22 )
              break;
          }
          v12 = (_QWORD *)(v23 + 40LL * i);
          v86 = v12;
        }
LABEL_51:
        if ( v12 )
        {
          v25 = *((unsigned __int16 *)v12 + 13);
          if ( v21 >= v25 )
            v21 = *((unsigned __int16 *)v12 + 13);
          sub_1C0010180(v20, v12[4], v21);
          v21 = *((unsigned __int16 *)v12 + 13);
          DeviceProperty = v89 < v25 ? 0xC0000206 : 0;
        }
        else
        {
          sub_1C0017424(v9, v22);
          DeviceProperty = -1073741762;
        }
        v84 = DeviceProperty;
        *(_QWORD *)(v4 + 56) = v21;
        goto LABEL_200;
      }
      DeviceProperty = -1073741306;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v13) = 3;
        sub_1C000D830(
          *(_QWORD *)(v9 + 600),
          (_DWORD)v13,
          4,
          52,
          (__int64)&unk_1C001E178,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          6);
      }
      sub_1C001435C(v9, v7, "Invalid buffer");
      goto LABEL_200;
    case 0xB01ACu:
      if ( *(_DWORD *)(v6 + 16) != 1 )
      {
        v15 = "Input size incorrect";
LABEL_20:
        sub_1C001435C(v9, 721324LL, v15);
        DeviceProperty = -1073741811;
        goto LABEL_197;
      }
      v16 = *(unsigned __int8 **)(v4 + 24);
      if ( !v16 )
      {
        v15 = "Null Buffer";
        goto LABEL_20;
      }
      LODWORD(v13) = *v16;
      *(_BYTE *)(v10 + 258) = (_BYTE)v13;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C0014774(
          *(_QWORD *)(v9 + 600),
          (_DWORD)v13,
          (unsigned int)&off_1C0024000,
          a4,
          BugCheckOnFailure,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          (char)v13);
      DeviceProperty = 0;
LABEL_197:
      v33 = 1;
LABEL_198:
      v14 = !v33;
LABEL_199:
      if ( !v14 )
      {
LABEL_200:
        *(_DWORD *)(v4 + 48) = DeviceProperty;
        IofCompleteRequest((PIRP)v4, 0);
        if ( v94 )
        {
          v71 = 0;
          v72 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 312));
          v92 = v72;
          v73 = *(_DWORD *)(v9 + 1772);
          if ( v73 <= 0 )
          {
            sub_1C00163D0("Invalid InFlightIoCount");
            v73 = *(_DWORD *)(v9 + 1772);
            v72 = v92;
          }
          v74 = v73 - 1;
          *(_DWORD *)(v9 + 1772) = v74;
          if ( !v74 && *(_BYTE *)(v9 + 1652) )
          {
            *(_BYTE *)(v9 + 1652) = 0;
            v71 = 1;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 312), v72);
          if ( v71 )
            sub_1C000AF70((PVOID)(v9 + 632));
          sub_1C0007E00(v9, 8LL, v4);
        }
      }
LABEL_209:
      if ( v95 )
      {
        if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
          return (unsigned int)DeviceProperty;
        sub_1C0007940(
          *(_QWORD *)(v9 + 600),
          *(_QWORD *)(v10 + 64),
          (_DWORD)v5,
          a4,
          BugCheckOnFailure,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          v4);
      }
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v13) = 5;
        sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)v13, 4, 64, (__int64)&unk_1C001E178);
      }
      return (unsigned int)DeviceProperty;
    case 0xB01B0u:
      if ( *(_DWORD *)(v6 + 16) == 4 )
      {
        v17 = *(_DWORD **)(v4 + 24);
        if ( v17 )
        {
          if ( *v17 <= 0x186A0u )
          {
            sub_1C001BFAC(v9, v10);
            DeviceProperty = 0;
          }
          else
          {
            sub_1C001435C(v9, 721328LL, "Timeout too long");
            DeviceProperty = -1073741811;
          }
        }
        else
        {
          sub_1C001435C(v9, 721328LL, "Null Buffer");
          DeviceProperty = -1073741811;
        }
      }
      else
      {
        sub_1C001435C(v9, 721328LL, "Input size incorrect");
        DeviceProperty = -1073741811;
      }
      goto LABEL_197;
    case 0xB0233u:
      if ( *(_DWORD *)(v6 + 16) )
      {
        DeviceProperty = -1073741808;
        sub_1C001435C(v9, 721459LL, "Invalid input length");
        goto LABEL_200;
      }
      DeviceProperty = sub_1C00060F0((__int64 *)v9, v10, v4);
      if ( DeviceProperty == 259 )
        goto LABEL_209;
      goto LABEL_200;
    case 0xB025Bu:
      v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 264), 1u);
      if ( !((v18 + 1 < 0) ^ __OFADD__(1, v18) | (v18 == -1)) )
      {
        sub_1C0007B60(v9, 16LL, 0LL);
        DeviceProperty = 0;
        goto LABEL_197;
      }
      DeviceProperty = -1073741436;
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        goto LABEL_197;
      v19 = 49;
      goto LABEL_38;
    case 0xB025Fu:
      if ( _InterlockedDecrement((volatile signed __int32 *)(v10 + 264)) < 0 )
      {
        DeviceProperty = -1073741436;
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          v19 = 50;
LABEL_38:
          sub_1C0014B48(
            *(_QWORD *)(v9 + 600),
            0xC0000000,
            (unsigned int)&off_1C0024000,
            v19,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
            *(_DWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 48),
            v4);
        }
      }
      else
      {
        sub_1C0007E00(v9, 16LL, 0LL);
        DeviceProperty = 0;
      }
      goto LABEL_197;
    case 0xB0267u:
      if ( *(_DWORD *)(v6 + 16) )
      {
        DeviceProperty = -1073741808;
        sub_1C001435C(v9, 721511LL, "Invalid input length");
        goto LABEL_200;
      }
      DeviceProperty = sub_1C000F36C(v9, v10, v4);
      v14 = DeviceProperty == 259;
      goto LABEL_199;
    default:
      v85 = *(_QWORD *)(a1 + 96) + 32LL;
      v79 = MEMORY[0xFFFFF78000000014];
      _InterlockedExchange64((volatile __int64 *)(v85 + 1920), MEMORY[0xFFFFF78000000014]);
      _InterlockedExchange64((volatile __int64 *)(a1 + 368), v79);
      sub_1C0007B60(v85, 8LL, v4);
      v94 = 1;
      SpinLock = (PKSPIN_LOCK)(v85 + 312);
      v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v85 + 312));
      DeviceProperty = 0;
      v27 = v85;
      v28 = *(_DWORD *)(v85 + 1648);
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          if ( v29 != 1 )
            goto LABEL_74;
          _InterlockedExchange64((volatile __int64 *)(v4 + 104), (__int64)&sub_1C001B730);
          if ( *(_BYTE *)(v4 + 68) )
          {
            if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
            {
              DeviceProperty = -1073741536;
              goto LABEL_74;
            }
            *(_QWORD *)(v4 + 176) = v4 + 168;
            *(_QWORD *)(v4 + 168) = v4 + 168;
          }
          else
          {
            v30 = (_QWORD *)(v4 + 168);
            v31 = *(_QWORD **)(v85 + 328);
            if ( *v31 != v85 + 320 )
              __fastfail(3u);
            *v30 = v85 + 320;
            *(_QWORD *)(v4 + 176) = v31;
            *v31 = v30;
            *(_QWORD *)(v27 + 328) = v30;
          }
          ++*(_DWORD *)(v27 + 336);
          *(_QWORD *)(v4 + 120) = v88;
          *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
          DeviceProperty = 259;
        }
        else
        {
          ++*(_DWORD *)(v85 + 1772);
        }
      }
      else
      {
        DeviceProperty = -1073741811;
      }
LABEL_74:
      KeReleaseSpinLock(SpinLock, v26);
      v32 = DeviceProperty == 0;
      if ( DeviceProperty < 0 )
      {
        sub_1C0007E00(v85, 8LL, v4);
        v94 = 0;
        v32 = DeviceProperty == 0;
      }
      if ( !v32 )
      {
        v33 = DeviceProperty != 259;
        goto LABEL_198;
      }
      if ( v7 <= 0x294140 )
      {
        if ( v7 != 2703680 )
        {
          v13 = (_DWORD *)0x1C0000000LL;
          switch ( v7 )
          {
            case 0xB0190u:
            case 0xB0194u:
              if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
              {
                LOBYTE(v13) = 3;
                sub_1C0014444(
                  *(_QWORD *)(v9 + 600),
                  (_DWORD)v13,
                  4,
                  53,
                  (__int64)&unk_1C001E178,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  v7);
              }
              DeviceProperty = -1073741822;
              goto LABEL_197;
            case 0xB0191u:
            case 0xB0192u:
            case 0xB0195u:
            case 0xB01A2u:
            case 0xB01A6u:
              DeviceProperty = sub_1C00168B8(v88, v4, *(unsigned int *)(v6 + 24), &v93);
              if ( !(_BYTE)v93 )
                goto LABEL_200;
              goto LABEL_209;
            case 0xB0197u:
              if ( *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL) )
              {
                sub_1C0016538();
                DeviceProperty = 0;
                goto LABEL_197;
              }
              DeviceProperty = -1073741727;
              if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
                goto LABEL_101;
              v40 = 54;
              goto LABEL_100;
            case 0xB0198u:
              v41 = sub_1C000AEB0(v9, *(unsigned int *)(v10 + 8));
              if ( !v41 || !*(_BYTE *)(v41 + 268) )
                goto LABEL_109;
              v42 = *(_DWORD **)(v4 + 24);
              if ( !v42 || *(_DWORD *)(v6 + 8) < 4u )
                goto LABEL_108;
              *v42 = *(_DWORD *)(v41 + 60);
              *(_QWORD *)(v4 + 56) = 4LL;
              DeviceProperty = 0;
              goto LABEL_197;
            case 0xB019Au:
              v52 = *(_QWORD *)(v88 + 96);
              v53 = *(_QWORD *)(v4 + 184);
              *(_BYTE *)(v53 - 72) = 15;
              *(_DWORD *)(v53 - 48) = 721306;
              *(_DWORD *)(v53 - 64) = *(_DWORD *)(v53 + 8);
              DeviceProperty = sub_1C0013C20(*(_QWORD *)(v52 + 32), v4);
              goto LABEL_209;
            case 0xB019Cu:
              v43 = sub_1C000AEB0(v9, *(unsigned int *)(v10 + 8));
              v44 = v43;
              if ( !v43 || !*(_BYTE *)(v43 + 268) )
              {
LABEL_109:
                DeviceProperty = -1073741808;
                v11 = "Cannot find collection for poll";
                goto LABEL_195;
              }
              v45 = *(unsigned int **)(v4 + 24);
              if ( !v45 || *(_DWORD *)(v6 + 16) < 4u )
              {
LABEL_108:
                DeviceProperty = -1073741306;
                v11 = "Invalid buffer size";
                goto LABEL_195;
              }
              v46 = *v45;
              v47 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v47 )
              {
                DeviceProperty = -1073741727;
                if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                {
                  LOBYTE(v13) = 3;
                  sub_1C000D830(
                    *(_QWORD *)(v9 + 600),
                    (_DWORD)v13,
                    4,
                    55,
                    (__int64)&unk_1C001E178,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                }
                v11 = "FsContext NULL";
                v7 = v77;
                goto LABEL_195;
              }
              if ( v46 )
              {
                if ( v46 > 0x2710 )
                  v46 = 10000;
                *(_DWORD *)(v44 + 60) = v46;
                *(_BYTE *)(v47 + 117) = 0;
                sub_1C00196AC(v44, 0LL);
                sub_1C00195C0(v9, v44, 0LL);
                DeviceProperty = 0;
              }
              else
              {
                *(_BYTE *)(v47 + 117) = 1;
                DeviceProperty = 0;
              }
              goto LABEL_197;
            case 0xB019Eu:
              v54 = **(_DEVICE_OBJECT ***)(v10 + 64);
              v91 = v54;
              v55 = *(_DWORD *)(v6 + 8);
              v56 = *(_QWORD *)(v4 + 8);
              if ( v56 )
              {
                if ( (*(_BYTE *)(v56 + 10) & 5) != 0 )
                {
                  v12 = *(_QWORD **)(v56 + 24);
                }
                else
                {
                  v12 = MmMapLockedPagesSpecifyCache((PMDL)v56, 0, MmCached, 0LL, 0, 0x40000010u);
                  v54 = v91;
                }
              }
              if ( v12 && v55 )
              {
                DeviceProperty = IoGetDeviceProperty(v54, DevicePropertyHardwareID, v55, v12, &ResultLength);
                if ( DeviceProperty >= 0 )
                  *(_QWORD *)(v4 + 56) = ResultLength;
              }
              else
              {
                DeviceProperty = -1073741592;
              }
              goto LABEL_197;
            case 0xB01A0u:
              v13 = *(_DWORD **)(v4 + 24);
              if ( !v13 || *(_DWORD *)(v6 + 8) < 4u )
                goto LABEL_96;
              v49 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( v49 )
              {
                *v13 = *(_DWORD *)(v49 + 92);
                *(_QWORD *)(v4 + 56) = 4LL;
                DeviceProperty = 0;
              }
              else
              {
                DeviceProperty = -1073741727;
                if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                {
                  LOBYTE(v13) = 3;
                  sub_1C000D830(
                    *(_QWORD *)(v9 + 600),
                    (_DWORD)v13,
                    4,
                    56,
                    (__int64)&unk_1C001E178,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                }
              }
              goto LABEL_197;
            case 0xB01A4u:
              v50 = *(int **)(v4 + 24);
              if ( !v50 || *(_DWORD *)(v6 + 16) < 4u )
                goto LABEL_96;
              v51 = *v50;
              v13 = *(_DWORD **)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v13 )
              {
                DeviceProperty = -1073741727;
                if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
                  goto LABEL_101;
                v40 = 57;
                goto LABEL_100;
              }
              if ( (unsigned int)(v51 - 2) <= 0x1FE )
              {
                v13[23] = v51;
                DeviceProperty = 0;
                goto LABEL_197;
              }
              DeviceProperty = -1073741811;
              v11 = "Invalid input report queue size";
              goto LABEL_195;
            case 0xB01A8u:
              v90 = *(_QWORD *)(v4 + 24);
              if ( !v90 )
                goto LABEL_96;
              v34 = *(_DWORD *)(v6 + 8);
              v35 = *(_DWORD *)(v10 + 8);
              v80 = 0LL;
              v81 = 0;
              v36 = *(_QWORD *)(v9 + 88);
              if ( !v36 )
                goto LABEL_91;
              v37 = 0;
              v38 = *(_DWORD *)(v9 + 96);
              if ( !v38 )
                goto LABEL_91;
              break;
            case 0xB01BAu:
              DeviceProperty = sub_1C00165AC(v9, v4, 14LL);
              goto LABEL_209;
            case 0xB01BEu:
              DeviceProperty = sub_1C00165AC(v9, v4, 15LL);
              goto LABEL_209;
            case 0xB01C2u:
              DeviceProperty = sub_1C00165AC(v9, v4, 16LL);
              goto LABEL_209;
            case 0xB01E2u:
              v48 = *(unsigned int **)(v4 + 24);
              if ( !v48 || *(_DWORD *)(v6 + 16) < 4u )
              {
LABEL_96:
                DeviceProperty = -1073741811;
                v11 = "Invalid buffer";
                goto LABEL_195;
              }
              DeviceProperty = sub_1C0016704(v9, v4, *v48);
              goto LABEL_209;
            case 0xB01E6u:
              DeviceProperty = sub_1C00167E8(v9, v4);
              goto LABEL_209;
            case 0xB020Bu:
              v57 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v57 )
              {
                DeviceProperty = -1073741727;
                if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
                  goto LABEL_101;
                v40 = 58;
                goto LABEL_100;
              }
              v58 = sub_1C000AEB0(v9, *(unsigned int *)(v10 + 8));
              v60 = v58;
              if ( v58 )
              {
                if ( *(_BYTE *)(v57 + 118) )
                {
                  v62 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v58 + 320));
                  ++*(_DWORD *)(v57 + 120);
                  ++*(_DWORD *)(v60 + 312);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v60 + 320), v62);
                }
                else
                {
                  sub_1C001435C(v9, v7, "Secure open not enabled");
                  DeviceProperty = -1073741727;
                }
                goto LABEL_197;
              }
              DeviceProperty = -1073741823;
              if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
                goto LABEL_163;
              v61 = 59;
              goto LABEL_162;
            case 0xB020Fu:
              v63 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
              if ( !v63 )
              {
                DeviceProperty = -1073741727;
                if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                {
                  v40 = 60;
LABEL_100:
                  LOBYTE(v13) = 3;
                  sub_1C000D830(
                    *(_QWORD *)(v9 + 600),
                    (_DWORD)v13,
                    4,
                    v40,
                    (__int64)&unk_1C001E178,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                }
LABEL_101:
                v11 = "FsContext NULL";
                goto LABEL_195;
              }
              v64 = sub_1C000AEB0(v9, *(unsigned int *)(v10 + 8));
              v65 = v64;
              if ( !v64 )
              {
                DeviceProperty = -1073741823;
                if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                {
                  v61 = 61;
LABEL_162:
                  LOBYTE(v59) = 3;
                  sub_1C000D830(
                    *(_QWORD *)(v9 + 600),
                    v59,
                    4,
                    v61,
                    (__int64)&unk_1C001E178,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    1);
                }
LABEL_163:
                v11 = "Cannot find collection";
                goto LABEL_195;
              }
              if ( !*(_BYTE *)(v63 + 118) )
              {
                DeviceProperty = -1073741727;
                v11 = "Secure open not enabled";
                goto LABEL_195;
              }
              v66 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v64 + 320));
              v67 = *(_DWORD *)(v63 + 120);
              if ( v67 )
              {
                *(_DWORD *)(v63 + 120) = v67 - 1;
                --*(_DWORD *)(v65 + 312);
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v65 + 320), v66);
              goto LABEL_197;
            case 0xB0263u:
              BugCheckOnFailure = *(_DWORD *)(v6 + 16);
              DeviceProperty = sub_1C0009C70(v9, v10, v4, *(_QWORD *)(v6 + 32));
              if ( !(_BYTE)v93 )
                goto LABEL_200;
              goto LABEL_209;
            default:
              goto LABEL_187;
          }
          while ( *(unsigned __int8 *)(v36 + 40LL * v37 + 4) != v35 )
          {
            if ( ++v37 >= v38 )
              goto LABEL_91;
          }
          v12 = (_QWORD *)(v36 + 40LL * v37);
LABEL_91:
          if ( v12 )
          {
            LODWORD(v80) = *((unsigned __int16 *)v12 + 13);
            BYTE4(v80) = *(_BYTE *)(*(_QWORD *)(v9 + 8) + 296LL);
            HIWORD(v80) = *(_WORD *)(v9 + 32);
            v81 = *(_DWORD *)(v9 + 34);
            v39 = 12LL;
            if ( v34 < 0xC )
              v39 = v34;
            DeviceProperty = v34 < 0xC ? 0xC0000206 : 0;
            sub_1C0010180(v90, &v80, v39);
            *(_QWORD *)(v4 + 56) = 12LL;
          }
          else
          {
            sub_1C0017424(v9, v35);
            DeviceProperty = -1073741762;
            *(_QWORD *)(v4 + 56) = v34;
          }
          goto LABEL_197;
        }
        v68 = sub_1C000AEB0(v9, *(unsigned int *)(v10 + 8));
        if ( !v68 )
        {
          DeviceProperty = -1073741667;
          v11 = "Cannot find collection";
          v69 = 2703680LL;
          goto LABEL_196;
        }
        if ( *(_DWORD *)(v6 + 8) < 4u )
        {
          DeviceProperty = -1073741306;
          *(_QWORD *)(v4 + 56) = 4LL;
          v11 = "Invalid Buffer";
          v69 = 2703680LL;
          goto LABEL_196;
        }
        DeviceProperty = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v68 + 280), OutputBuffer);
        if ( DeviceProperty >= 0 )
        {
          **(_DWORD **)(v4 + 24) = OutputBuffer[0];
          *(_QWORD *)(v4 + 56) = 4LL;
        }
        goto LABEL_197;
      }
      if ( v7 != 2703684 )
      {
LABEL_187:
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          LOBYTE(v13) = 3;
          sub_1C0014444(
            *(_QWORD *)(v9 + 600),
            (_DWORD)v13,
            4,
            62,
            (__int64)&unk_1C001E178,
            *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
            *(_DWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 48),
            v7);
        }
        DeviceProperty = -1073741808;
        goto LABEL_197;
      }
      v70 = sub_1C000AEB0(v9, *(unsigned int *)(v10 + 8));
      if ( !v70 )
      {
        DeviceProperty = -1073741667;
        v11 = "Cannot find collection";
        v69 = 2703684LL;
        goto LABEL_196;
      }
      DeviceProperty = sub_1C000F890(v70, v4);
      if ( DeviceProperty != 259 )
        goto LABEL_197;
      sub_1C000F7E0(v9, v4);
      v33 = 0;
      goto LABEL_198;
  }
}
