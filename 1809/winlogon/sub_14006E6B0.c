/*
 * XREFs of sub_14006E6B0 @ 0x14006E6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14006D090 @ 0x14006D090 (sub_14006D090.c)
 *     sub_14006F08C @ 0x14006F08C (sub_14006F08C.c)
 */

__int64 __fastcall sub_14006E6B0(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, PVOID a4, _QWORD *a5, ULONG a6)
{
  char v6; // r12
  char v9; // r13
  _UNKNOWN **v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // r15
  _UNKNOWN **v16; // r10
  unsigned int v17; // edi
  __int64 v18; // rbx
  __int64 v19; // rcx
  int ShouldIgnoreDisplayRequestActivity; // eax
  unsigned __int16 v21; // dx
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // bl
  int v25; // eax
  bool v26; // al
  char v28; // [rsp+30h] [rbp-D0h] BYREF
  bool v29; // [rsp+31h] [rbp-CFh] BYREF
  bool v30; // [rsp+32h] [rbp-CEh] BYREF
  char v31; // [rsp+33h] [rbp-CDh] BYREF
  int v32; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+3Ch] [rbp-C4h] BYREF
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  _QWORD v38[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+74h] [rbp-8Ch]
  int v41; // [rsp+7Ch] [rbp-84h]
  char v42[32]; // [rsp+80h] [rbp-80h] BYREF
  int *v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A8h] [rbp-58h]
  int v45; // [rsp+ACh] [rbp-54h]
  bool *v46; // [rsp+B0h] [rbp-50h]
  int v47; // [rsp+B8h] [rbp-48h]
  int v48; // [rsp+BCh] [rbp-44h]
  bool *v49; // [rsp+C0h] [rbp-40h]
  int v50; // [rsp+C8h] [rbp-38h]
  int v51; // [rsp+CCh] [rbp-34h]
  char *v52; // [rsp+D0h] [rbp-30h]
  int v53; // [rsp+D8h] [rbp-28h]
  int v54; // [rsp+DCh] [rbp-24h]
  char *v55; // [rsp+E0h] [rbp-20h]
  int v56; // [rsp+E8h] [rbp-18h]
  int v57; // [rsp+ECh] [rbp-14h]
  _QWORD *v58; // [rsp+F0h] [rbp-10h]
  int v59; // [rsp+F8h] [rbp-8h]
  int v60; // [rsp+FCh] [rbp-4h]

  v6 = 0;
  v36 = 0uLL;
  v37 = 0LL;
  v28 = 0;
  v38[0] = -1LL;
  v9 = 0;
  v29 = dword_1400A9804 != a2;
  if ( dword_1400A9804 == a2 )
  {
    v10 = (_UNKNOWN **)off_1400A5178;
  }
  else
  {
    v10 = (_UNKNOWN **)off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xC9u, (__int64)&unk_14008B1C8, a2);
      v10 = (_UNKNOWN **)off_1400A5178;
    }
    dword_1400A9804 = a2;
    v6 = 1;
  }
  if ( !a5 )
  {
    if ( v10 != &off_1400A5178 && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      sub_140055C04((__int64)v10[2], 0xCAu, (__int64)&unk_14008B1C8);
    return 0LL;
  }
  if ( a6 < 0x18 )
  {
    if ( v10 == &off_1400A5178 || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 203;
    goto LABEL_24;
  }
  if ( *(_DWORD *)a5 && 16 * *(_DWORD *)a5 + 8 > a6 )
  {
    if ( v10 == &off_1400A5178 || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 204;
LABEL_24:
    sub_140055CC4((__int64)v10[2], v11, (__int64)&unk_14008B1C8, a6);
    return 0LL;
  }
  v12 = *((_DWORD *)a4 + 138);
  v30 = v12 != 0;
  if ( v12 && v10 != &off_1400A5178 && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    sub_140055C04((__int64)v10[2], 0xCDu, (__int64)&unk_14008B1C8);
  if ( !(unsigned int)sub_14006D090(*((_QWORD *)a4 + 64)) )
  {
    v15 = 0;
    goto LABEL_36;
  }
  v15 = 1;
  v16 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xCEu, (__int64)&unk_14008B1C8);
LABEL_36:
    v16 = (_UNKNOWN **)off_1400A5178;
  }
  v17 = 0;
  if ( !*(_DWORD *)a5 )
  {
    v24 = 0;
    goto LABEL_81;
  }
  while ( 1 )
  {
    if ( v29 && v16 != &off_1400A5178 && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 5u )
    {
      sub_14006F08C(v16[2], v13, v14, v17, a5[2 * v17 + 1], a5[2 * v17 + 2]);
      v16 = (_UNKNOWN **)off_1400A5178;
    }
    v38[1] = 0LL;
    v39 = 0;
    v40 = 0LL;
    v18 = 2LL * v17;
    v41 = 0;
    v36 = 0u;
    v37 = 0LL;
    if ( LODWORD(a5[v18 + 2]) )
      goto LABEL_67;
    v19 = a5[v18 + 1];
    v32 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v19, &v32);
    if ( ShouldIgnoreDisplayRequestActivity < 0 )
    {
      v16 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_67;
      }
      v21 = 208;
      goto LABEL_49;
    }
    if ( v12 && !v32 )
      goto LABEL_66;
    v22 = a5[v18 + 1];
    v33 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v22, &v33);
    if ( ShouldIgnoreDisplayRequestActivity < 0 )
    {
      v16 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_67;
      }
      v21 = 209;
      goto LABEL_49;
    }
    if ( v15 && !v33 )
      goto LABEL_66;
    v23 = a5[v18 + 1];
    v34 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v23, &v34);
    if ( ShouldIgnoreDisplayRequestActivity >= 0 )
      break;
    v16 = (_UNKNOWN **)off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_67;
    }
    v21 = 210;
LABEL_49:
    sub_140055C28((__int64)v16[2], v21, (__int64)&unk_14008B1C8, ShouldIgnoreDisplayRequestActivity);
LABEL_66:
    v16 = (_UNKNOWN **)off_1400A5178;
LABEL_67:
    if ( ++v17 >= *(_DWORD *)a5 )
    {
      if ( v9 )
      {
        if ( v16 != &off_1400A5178 && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 5u )
          sub_140055C04((__int64)v16[2], 0xD4u, (__int64)&unk_14008B1C8);
        DWORD2(v36) = 1;
        sub_140012CF0();
      }
      v24 = v28;
      goto LABEL_81;
    }
  }
  v6 = 1;
  v38[0] = a5[v18 + 1];
  if ( !v34 )
  {
    v9 = 1;
    goto LABEL_66;
  }
  v24 = 1;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xD3u, (__int64)&unk_14008B1C8);
  }
  *((_QWORD *)&v36 + 1) = 0x100000001LL;
  sub_140012CF0();
LABEL_81:
  if ( Block
    && v6
    && (unsigned int)dword_1400A5738 > 5
    && (qword_1400A5748 & 0x400000000000LL) != 0
    && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
  {
    v25 = *(_DWORD *)a5;
    v45 = 0;
    v48 = 0;
    v51 = 0;
    v35 = v25;
    v43 = &v35;
    v46 = &v30;
    v49 = &v29;
    v44 = 4;
    v47 = 1;
    v29 = v15;
    v50 = 1;
    v26 = v24 || v9;
    v54 = 0;
    v57 = 0;
    v60 = 0;
    v28 = v26;
    v52 = &v28;
    v55 = &v31;
    v58 = v38;
    v53 = 1;
    v31 = v24;
    v56 = 1;
    v59 = 8;
    sub_140052FA0(
      (__int64)&dword_1400A5738,
      byte_1400905D8,
      (const GUID *)((char *)Block + 8),
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v42);
  }
  return 0LL;
}
