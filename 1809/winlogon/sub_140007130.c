/*
 * XREFs of sub_140007130 @ 0x140007130
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000160C @ 0x14000160C (sub_14000160C.c)
 *     sub_14000759C @ 0x14000759C (sub_14000759C.c)
 *     sub_140007600 @ 0x140007600 (sub_140007600.c)
 *     sub_140007644 @ 0x140007644 (sub_140007644.c)
 *     sub_140007E98 @ 0x140007E98 (sub_140007E98.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140011980 @ 0x140011980 (sub_140011980.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14001B0CC @ 0x14001B0CC (sub_14001B0CC.c)
 *     sub_14001CA1C @ 0x14001CA1C (sub_14001CA1C.c)
 *     sub_14002AB88 @ 0x14002AB88 (sub_14002AB88.c)
 *     sub_14002ABD0 @ 0x14002ABD0 (sub_14002ABD0.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007F644 @ 0x14007F644 (sub_14007F644.c)
 */

__int64 __fastcall sub_140007130(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  int v3; // r12d
  unsigned int v4; // r13d
  __int64 v5; // rax
  unsigned int v6; // esi
  int v7; // r14d
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // r14
  _WORD *v13; // r14
  _WORD *v14; // rax
  unsigned __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  int v19; // [rsp+68h] [rbp+10h]
  int v20; // [rsp+70h] [rbp+18h]
  _WORD *v21; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v1) = 0;
  v2 = *(_QWORD *)(a1 + 8);
  v19 = sub_1400115D0(v2);
  v3 = 0;
  v20 = 0;
  v4 = 1;
  v21 = 0LL;
  v5 = *(_QWORD *)(v2 + 16);
  v6 = *(_DWORD *)(v5 + 272) != 0 ? 4 : 0;
  if ( v19 )
    v6 |= 1u;
  v7 = *(_DWORD *)(*(_QWORD *)(v2 + 24) + 488LL);
  if ( (unsigned int)sub_14002AB88((unsigned int)-*(_DWORD *)(v5 + 272)) )
  {
    if ( (unsigned int)(v7 - 1) <= 1 )
      v6 |= 0x18u;
  }
  else
  {
    if ( (unsigned int)sub_14002ABD0() )
    {
      if ( (unsigned int)(v7 - 1) > 1 )
        goto LABEL_7;
      goto LABEL_6;
    }
    if ( (unsigned int)sub_14000160C(v8, v2) )
LABEL_6:
      v6 |= 8u;
  }
LABEL_7:
  v9 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 25LL, &unk_14008AE40);
    v9 = off_1400A5178;
  }
  if ( byte_1400AA288 )
  {
    sub_140019B90(&stru_140091218);
    byte_1400AA12D = 1;
    v9 = off_1400A5178;
  }
  v10 = *(_QWORD *)(v2 + 16);
  v11 = *(_DWORD *)(v10 + 328);
  if ( v11 == 2 && !*(_DWORD *)(v10 + 192) )
  {
    if ( v9 != &off_1400A5178 && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      sub_140055C04(v9[2], 26LL, &unk_14008AE40);
    v13 = v21;
    goto LABEL_63;
  }
  if ( v19 || v11 == 2 )
  {
LABEL_16:
    v12 = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 232LL);
    if ( *(_WORD *)(v12 + 88) )
    {
      v14 = (_WORD *)sub_140033404(*(unsigned __int16 *)(v12 + 88) + 2LL);
      v21 = v14;
      if ( v14 )
      {
        memcpy(v14, *(const void **)(v12 + 96), *(unsigned __int16 *)(v12 + 88));
        v15 = (unsigned __int64)*(unsigned __int16 *)(v12 + 88) >> 1;
        v13 = v21;
        v21[v15] = 0;
        v9 = off_1400A5178;
      }
      else
      {
        v9 = off_1400A5178;
        v13 = 0LL;
      }
    }
    else
    {
      v13 = v21;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 192LL) )
    {
      if ( (unsigned int)sub_140007E98(v9, v2) == 2 )
      {
        v1 = (unsigned int)sub_140007644(
                             *(_QWORD *)(*(_QWORD *)(v2 + 24) + 104LL),
                             *(_QWORD *)(*(_QWORD *)(v2 + 24) + 88LL),
                             v13,
                             v6);
        sub_14001CA1C(v2, 1LL, v1);
        if ( (_DWORD)v1 )
        {
          v16 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_44;
          }
          v17 = 28LL;
        }
        else
        {
          sub_14000C138(v2, 2LL, 0LL, 0LL);
          LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
          if ( v19 && !byte_1400AA12D )
          {
            v20 = 1;
            sub_140019B90(&stru_1400912E8);
          }
          v1 = (unsigned int)sub_14001B0CC(0LL);
          sub_140007600(v2, v1);
          UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
          sub_14000C138(v2, 0LL, 0LL, 0LL);
          if ( !v19 || !(_DWORD)v1 || (_DWORD)v1 == 995 )
            goto LABEL_23;
          v16 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_44;
          }
          v17 = 27LL;
        }
        sub_140055C28(v16[2], v17, &unk_14008AE40, (unsigned int)v1);
LABEL_44:
        v4 = 4;
        v3 = 1;
        goto LABEL_23;
      }
      v4 = 3;
    }
    else
    {
      if ( v9 != &off_1400A5178 && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
        sub_140055C04(v9[2], 29LL, &unk_14008AE40);
      v4 = 2;
    }
    v3 = 1;
LABEL_23:
    if ( v3 )
    {
      sub_14000C138(v2, 0LL, 0LL, 0LL);
      LODWORD(v1) = sub_14007F644(
                      *(_QWORD *)(*(_QWORD *)(v2 + 24) + 104LL),
                      *(_QWORD *)(*(_QWORD *)(v2 + 24) + 88LL),
                      v13,
                      v6);
      if ( v19 && !byte_1400AA12D && !v20 )
        sub_140019B90(&stru_1400912E8);
      sub_14001CA1C(v2, v4, (unsigned int)v1);
      if ( !(_DWORD)v1 )
      {
        v1 = (unsigned int)sub_14001B0CC(0LL);
        sub_140007600(v2, v1);
      }
    }
    goto LABEL_24;
  }
  if ( !(unsigned int)sub_140011980(v2, 1LL) )
  {
    v9 = off_1400A5178;
    goto LABEL_16;
  }
  v13 = v21;
LABEL_24:
  if ( !v19 )
    LODWORD(v1) = sub_140012CF0(40LL, 0LL);
LABEL_63:
  if ( v13 )
    sub_140009138(&v21);
  sub_14000759C(*(_QWORD *)(v2 + 16), 0LL, 0xFFFFFFFFLL);
  return (unsigned int)v1;
}
