/*
 * XREFs of sub_14005B5D0 @ 0x14005B5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000160C @ 0x14000160C (sub_14000160C.c)
 *     sub_140007E98 @ 0x140007E98 (sub_140007E98.c)
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140011980 @ 0x140011980 (sub_140011980.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14001B0CC @ 0x14001B0CC (sub_14001B0CC.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_14002AB88 @ 0x14002AB88 (sub_14002AB88.c)
 *     sub_14002ABD0 @ 0x14002ABD0 (sub_14002ABD0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140037E6C @ 0x140037E6C (sub_140037E6C.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005D5E8 @ 0x14005D5E8 (sub_14005D5E8.c)
 *     sub_14005DBC0 @ 0x14005DBC0 (sub_14005DBC0.c)
 *     sub_14006B19C @ 0x14006B19C (sub_14006B19C.c)
 *     sub_14007EE0C @ 0x14007EE0C (sub_14007EE0C.c)
 *     sub_14007F54C @ 0x14007F54C (sub_14007F54C.c)
 */

__int64 __fastcall sub_14005B5D0(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // edi
  __int64 v3; // rbx
  char v4; // r13
  int v5; // eax
  int v6; // r12d
  int v7; // edx
  char v8; // r15
  _UNKNOWN **v9; // rcx
  int v10; // r9d
  int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // esi
  int v15; // eax
  int v16; // edx
  const char *v17; // r9
  bool v19; // [rsp+30h] [rbp-198h] BYREF
  bool v20; // [rsp+31h] [rbp-197h] BYREF
  bool v21; // [rsp+32h] [rbp-196h] BYREF
  bool v22; // [rsp+33h] [rbp-195h] BYREF
  int v23; // [rsp+34h] [rbp-194h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-190h] BYREF
  int v25; // [rsp+3Ch] [rbp-18Ch] BYREF
  int v26; // [rsp+40h] [rbp-188h] BYREF
  __int64 v27; // [rsp+48h] [rbp-180h]
  int v28; // [rsp+50h] [rbp-178h] BYREF
  int v29; // [rsp+54h] [rbp-174h] BYREF
  int v30; // [rsp+58h] [rbp-170h]
  __int64 v31; // [rsp+60h] [rbp-168h]
  __int64 v32; // [rsp+68h] [rbp-160h]
  __int64 v33; // [rsp+70h] [rbp-158h]
  __int128 v34; // [rsp+78h] [rbp-150h]
  __int64 v35; // [rsp+88h] [rbp-140h]
  int v36; // [rsp+90h] [rbp-138h]
  __int128 v37; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-118h]
  __int128 v39; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-F8h]
  _BYTE v41[32]; // [rsp+E0h] [rbp-E8h] BYREF
  unsigned int *v42; // [rsp+100h] [rbp-C8h]
  __int64 v43; // [rsp+108h] [rbp-C0h]
  int *v44; // [rsp+110h] [rbp-B8h]
  __int64 v45; // [rsp+118h] [rbp-B0h]
  int *v46; // [rsp+120h] [rbp-A8h]
  __int64 v47; // [rsp+128h] [rbp-A0h]
  int *v48; // [rsp+130h] [rbp-98h]
  __int64 v49; // [rsp+138h] [rbp-90h]
  bool *v50; // [rsp+140h] [rbp-88h]
  __int64 v51; // [rsp+148h] [rbp-80h]
  bool *v52; // [rsp+150h] [rbp-78h]
  __int64 v53; // [rsp+158h] [rbp-70h]
  int *v54; // [rsp+160h] [rbp-68h]
  __int64 v55; // [rsp+168h] [rbp-60h]
  bool *v56; // [rsp+170h] [rbp-58h]
  __int64 v57; // [rsp+178h] [rbp-50h]
  bool *v58; // [rsp+180h] [rbp-48h]
  __int64 v59; // [rsp+188h] [rbp-40h]

  v1 = a1;
  v27 = a1;
  v24 = 0;
  v25 = 0;
  v23 = 0;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 1;
  v26 = 0;
  v5 = sub_140011980(v3, 0);
  v28 = v5;
  v6 = 0;
  v7 = *(_DWORD *)(v1 + 48);
  v30 = v7;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0uLL;
  v35 = 0LL;
  v29 = -1;
  v8 = 0;
  v9 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xACu, (__int64)&unk_14008AE40);
    v5 = v28;
    v9 = (_UNKNOWN **)off_1400A5178;
    v7 = v30;
  }
  v10 = *(_DWORD *)(v1 + 64);
  if ( v10 == 33 )
  {
    sub_14005D5E8(v3, &v29);
    v11 = v29;
    if ( v29 == -1 )
    {
      v2 = 0;
LABEL_72:
      v1 = v27;
      goto LABEL_83;
    }
    if ( !v29 )
      goto LABEL_9;
    sub_140037E6C(*(_QWORD *)(v3 + 24), 0);
    if ( byte_1400AB2F9 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xAEu, (__int64)&unk_14008AE40);
      }
    }
    else
    {
      *((_QWORD *)&v34 + 1) = 0x400000002LL;
      v37 = v34;
      v38 = v35;
      v24 = sub_14006B19C((unsigned int)(1000 * v11), &v37);
      if ( v24 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xADu, (__int64)&unk_14008AE40, v24);
        }
LABEL_9:
        v32 = 0x300000001LL;
        v1 = v27;
LABEL_82:
        v2 = 12;
        goto LABEL_83;
      }
      byte_1400AB2F9 = 1;
    }
    if ( v28 )
    {
      byte_1400AB2F8 = 1;
LABEL_71:
      v4 = 0;
      goto LABEL_72;
    }
  }
  else
  {
    if ( v10 != 35 )
    {
      if ( v9 != &off_1400A5178 && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        sub_140055C28((__int64)v9[2], 0xAFu, (__int64)&unk_14008AE40, v10);
      goto LABEL_81;
    }
    if ( v7 == 1 )
    {
      if ( v5 )
      {
        v32 = 0x100000002LL;
        goto LABEL_82;
      }
      sub_140037E6C(*(_QWORD *)(v3 + 24), 0);
      *((_QWORD *)&v34 + 1) = 0x200000002LL;
      v39 = v34;
      v40 = v35;
      sub_140012EF4(0x1388u, (__int64)&v39);
      v8 = 1;
    }
    else if ( v5 )
    {
      v2 = 0;
      goto LABEL_83;
    }
  }
  *(_DWORD *)(*(_QWORD *)(v3 + 16) + 280LL) = 1;
  sub_140019B90(&stru_1400912D8);
  if ( (unsigned int)sub_14002AB88(v12) )
  {
    v14 = 24;
    goto LABEL_34;
  }
  if ( (unsigned int)sub_14002ABD0(v13) )
  {
    v14 = 8;
LABEL_34:
    if ( *(_DWORD *)(*(_QWORD *)(v3 + 24) + 488LL) != 1 )
      v14 = 0;
    goto LABEL_40;
  }
  v15 = sub_14000160C(v13, v3);
  v16 = 0;
  if ( v15 )
    v16 = 8;
  v14 = v16;
LABEL_40:
  v6 = sub_140007E98(v13, v3);
  v36 = v6;
  if ( v6 == 2 )
  {
    v25 = sub_14007EE0C(v14, *(_QWORD *)(*(_QWORD *)(v3 + 16) + 288LL));
    if ( !v25 )
    {
      sub_14000C138(v3, v6, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
      v23 = sub_14001B0CC(&v26);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
    }
  }
  else
  {
    sub_14000C138(v3, 0, 0, 0);
    v25 = sub_14007F54C(v14, *(_QWORD *)(*(_QWORD *)(v3 + 16) + 288LL));
    if ( !v25 )
      v23 = sub_14001B0CC(&v26);
  }
  if ( v8 )
    sub_140012DCC();
  *(_DWORD *)(*(_QWORD *)(v3 + 16) + 280LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v3 + 16) + 288LL));
  if ( v25 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v17 = "WluiDelayLocked";
      if ( v6 != 2 )
        v17 = "WluiSecureDelayLocked";
      sub_14005DBC0(*((_QWORD *)off_1400A5178 + 2), 176, (unsigned int)&unk_14008AE40, (_DWORD)v17, v24);
    }
    goto LABEL_54;
  }
  if ( v26 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xB1u, (__int64)&unk_14008AE40);
    }
    v1 = v27;
LABEL_81:
    LODWORD(v32) = 1;
    goto LABEL_82;
  }
  if ( v23 )
  {
    if ( v23 == 995 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xB2u, (__int64)&unk_14008AE40);
      }
      v24 = 0;
      goto LABEL_71;
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xB3u, (__int64)&unk_14008AE40, v23);
    }
LABEL_54:
    v2 = 1;
    LODWORD(v32) = 1;
    goto LABEL_72;
  }
  if ( v6 != 2 )
  {
    sub_140008F34(0x3EAu, 4u, 0x10u, 0LL);
    sub_14000C138(v3, 2, 1000, 65);
  }
  sub_14001B834();
  v1 = v27;
LABEL_83:
  if ( v4 )
  {
    if ( v2 == 12 || v2 == 1 )
    {
      byte_1400AA12C = 1;
      sub_140019B90(&stru_1400912D8);
    }
    v24 = sub_140012CF0();
  }
  if ( *(_DWORD *)(v1 + 64) == 35
    && v30 == 1
    && (unsigned int)dword_1400A5738 > 4
    && (qword_1400A5748 & 0x400000000000LL) != 0
    && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
  {
    v42 = &v24;
    v43 = 4LL;
    v44 = &v25;
    v45 = 4LL;
    v46 = &v23;
    v47 = 4LL;
    v48 = &v28;
    v49 = 4LL;
    v19 = v6 == 2;
    v50 = &v19;
    v51 = 1LL;
    v20 = v25 == 0;
    v52 = &v20;
    v53 = 1LL;
    v54 = &v26;
    v55 = 4LL;
    v21 = v23 == 0;
    v56 = &v21;
    v57 = 1LL;
    v22 = v23 == 995;
    v58 = &v22;
    v59 = 1LL;
    sub_140052FA0((__int64)&dword_1400A5738, byte_14008F874, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v41);
  }
  return v24;
}
