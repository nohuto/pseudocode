/*
 * XREFs of sub_14007116C @ 0x14007116C
 * Callers:
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 * Callees:
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140033248 @ 0x140033248 (sub_140033248.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 *     sub_14006E0A0 @ 0x14006E0A0 (sub_14006E0A0.c)
 *     sub_1400719E8 @ 0x1400719E8 (sub_1400719E8.c)
 *     sub_140072774 @ 0x140072774 (sub_140072774.c)
 *     sub_1400738F4 @ 0x1400738F4 (sub_1400738F4.c)
 */

__int64 __fastcall sub_14007116C(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v4; // r15d
  int v6; // esi
  unsigned int v8; // ebx
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  int v13; // r9d
  _UNKNOWN **v14; // rcx
  unsigned __int16 v15; // dx
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // eax
  char v22; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-45h] BYREF
  int v24; // [rsp+38h] [rbp-41h]
  char v25; // [rsp+3Ch] [rbp-3Dh] BYREF
  _BYTE v26[32]; // [rsp+40h] [rbp-39h] BYREF
  char *v27; // [rsp+60h] [rbp-19h]
  int v28; // [rsp+68h] [rbp-11h]
  int v29; // [rsp+6Ch] [rbp-Dh]
  char *v30; // [rsp+70h] [rbp-9h]
  int v31; // [rsp+78h] [rbp-1h]
  int v32; // [rsp+7Ch] [rbp+3h]
  unsigned int *v33; // [rsp+80h] [rbp+7h]
  int v34; // [rsp+88h] [rbp+Fh]
  int v35; // [rsp+8Ch] [rbp+13h]

  v23 = 0;
  v4 = 0;
  v24 = a3;
  v22 = 0;
  v6 = a2;
  if ( a4 )
    *a4 = 1;
  switch ( a2 & 0xFFE0FFFF )
  {
    case 16LL:
      a2 = 40LL;
      v23 = 40;
      v14 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
        goto LABEL_44;
      }
      v15 = 36;
      goto LABEL_43;
    case 32LL:
      a2 = 36LL;
      v23 = 36;
      v14 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
        goto LABEL_44;
      }
      v15 = 37;
LABEL_43:
      sub_140055C04((__int64)v14[2], v15, (__int64)&unk_14008B430);
      a2 = v23;
      v14 = (_UNKNOWN **)off_1400A5178;
LABEL_44:
      LODWORD(a2) = a2 | 0x80;
      v22 = 1;
      v23 = a2;
      goto LABEL_45;
    case 64LL:
LABEL_46:
      v16 = *(_QWORD *)(a1 + 24);
      if ( !v16 )
      {
        if ( v6 == 1024 )
          v21 = sub_140072774(0LL);
        else
          v21 = sub_140033248(v4, a2, 0, 1);
        v8 = v21;
        goto LABEL_15;
      }
      v17 = sub_14006CE54(v16, 1);
      v8 = v17;
      if ( !v17 )
      {
        if ( (unsigned int)sub_14006E0A0(*(_QWORD *)(a1 + 24)) )
        {
          if ( v6 == 1024 )
          {
            LOBYTE(v19) = 1;
            v20 = sub_140072774(v19);
          }
          else
          {
            v20 = sub_140033248(v4, v18, 0, 1);
          }
          v8 = v20;
        }
        else
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x2Bu, (__int64)&unk_14008B430, v6);
          }
          v8 = 1314;
        }
        sub_140019BDC();
        goto LABEL_15;
      }
      v9 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
LABEL_15:
        LOBYTE(a3) = v24;
        goto LABEL_16;
      }
      v10 = 42;
      v11 = v17;
LABEL_14:
      sub_140055C28(v9[2], v10, (__int64)&unk_14008B430, v11);
      goto LABEL_15;
    case 128LL:
    case 256LL:
      v4 = 1;
      goto LABEL_46;
    case 1024LL:
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
        goto LABEL_46;
      }
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x26u, (__int64)&unk_14008B430);
      a2 = v23;
      v14 = (_UNKNOWN **)off_1400A5178;
LABEL_45:
      if ( !(_DWORD)a2 )
        goto LABEL_46;
      if ( (v6 & 0x10000) != 0 )
      {
        a2 = (unsigned int)a2 | 2;
        v23 = a2;
      }
      if ( (v6 & 0x20000) != 0 )
      {
        a2 = (unsigned int)a2 | 1;
        v23 = a2;
      }
      if ( (v6 & 0x40000) != 0 )
      {
        a2 = (unsigned int)a2 | 0x40;
      }
      else
      {
        if ( (v6 & 0x80000) == 0 )
        {
LABEL_76:
          if ( (v6 & 0x100000) != 0 )
          {
            LODWORD(a2) = a2 | 0x400;
            v23 = a2;
          }
          if ( v14 != &off_1400A5178 && (*((_BYTE *)v14 + 28) & 1) != 0 && *((_BYTE *)v14 + 25) >= 5u )
          {
            sub_1400738F4((unsigned int)v14[2], a2, a3, 0, 255, 0LL);
            a2 = v23;
          }
          v8 = sub_1400719E8(a1, a2, 327935LL, 0LL);
          if ( v8 )
            goto LABEL_15;
          LOBYTE(a3) = v24;
          if ( a4 )
            *a4 = 0;
          goto LABEL_16;
        }
        LODWORD(a2) = a2 | 0x200;
      }
      v23 = a2;
      goto LABEL_76;
    case 2048LL:
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x27u, (__int64)&unk_14008B430);
      }
      v13 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x28u, (__int64)&unk_14008B430, v13);
      }
      v8 = 0;
      goto LABEL_15;
  }
  v8 = 87;
  v9 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v10 = 41;
    v11 = v6;
    goto LABEL_14;
  }
LABEL_16:
  if ( (unsigned int)dword_1400A5738 > 5
    && (qword_1400A5748 & 0x400000000000LL) != 0
    && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
  {
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v27 = &v25;
    v30 = &v22;
    v33 = &v23;
    v25 = a3;
    v28 = 1;
    v31 = 1;
    v34 = 4;
    sub_140052FA0((__int64)&dword_1400A5738, byte_140090E07, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v26);
  }
  return v8;
}
