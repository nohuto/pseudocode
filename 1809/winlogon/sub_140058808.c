/*
 * XREFs of sub_140058808 @ 0x140058808
 * Callers:
 *     sub_140058770 @ 0x140058770 (sub_140058770.c)
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140059120 @ 0x140059120 (sub_140059120.c)
 *     sub_1400698E4 @ 0x1400698E4 (sub_1400698E4.c)
 */

__int64 __fastcall sub_140058808(__int64 a1, int a2)
{
  char v4; // si
  __int64 result; // rax
  int v6; // r9d
  _UNKNOWN **v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // rbx
  _OWORD *v10; // rdx
  int *v11; // rax
  _BYTE v12[560]; // [rsp+20h] [rbp-478h] BYREF
  int v13[140]; // [rsp+250h] [rbp-248h] BYREF

  v4 = 0;
  memset(v13, 0, 0x224uLL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x2Au, (__int64)&unk_1400918B0);
  }
  result = sub_140059120(a1, v13);
  if ( a2 == 2 )
  {
    v6 = v13[0];
    if ( v13[0] != 3 )
    {
      v7 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x20000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
        goto LABEL_30;
      }
      v8 = 43;
      goto LABEL_11;
    }
  }
  v7 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 || (*((_DWORD *)off_1400A5178 + 7) & 0x20000) == 0 )
  {
    v9 = 4LL;
  }
  else
  {
    v9 = 4LL;
    if ( *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x2Cu, (__int64)&unk_1400918B0, v13[0]);
      v7 = (_UNKNOWN **)off_1400A5178;
    }
  }
  v6 = v13[0];
  result = (unsigned int)v13[0];
  if ( v13[0] )
  {
    if ( v13[0] == 1 )
      goto LABEL_27;
    result = (unsigned int)(v13[0] - 2);
    if ( v13[0] != 2 )
    {
      result = (unsigned int)(v13[0] - 3);
      if ( v13[0] != 3 )
      {
        if ( v13[0] != 4 )
        {
          if ( v7 == &off_1400A5178 || (*((_DWORD *)v7 + 7) & 0x20000) == 0 || *((_BYTE *)v7 + 25) < 2u )
            goto LABEL_30;
          v8 = 45;
LABEL_11:
          result = sub_140055C28((__int64)v7[2], v8, (__int64)&unk_1400918B0, v6);
          goto LABEL_30;
        }
LABEL_27:
        v10 = v12;
        v11 = v13;
        do
        {
          *v10 = *(_OWORD *)v11;
          v10[1] = *((_OWORD *)v11 + 1);
          v10[2] = *((_OWORD *)v11 + 2);
          v10[3] = *((_OWORD *)v11 + 3);
          v10[4] = *((_OWORD *)v11 + 4);
          v10[5] = *((_OWORD *)v11 + 5);
          v10[6] = *((_OWORD *)v11 + 6);
          v10 += 8;
          *(v10 - 1) = *((_OWORD *)v11 + 7);
          v11 += 32;
          --v9;
        }
        while ( v9 );
        *v10 = *(_OWORD *)v11;
        v10[1] = *((_OWORD *)v11 + 1);
        *((_DWORD *)v10 + 8) = v11[8];
        sub_1400698E4(*(_QWORD *)(a1 + 16), v12);
        result = sub_140012CF0();
        goto LABEL_30;
      }
      v4 = 1;
    }
  }
LABEL_30:
  if ( v4 )
    return sub_140023DA8((PVOID)0x14);
  return result;
}
