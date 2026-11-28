/*
 * XREFs of sub_140058EE8 @ 0x140058EE8
 * Callers:
 *     sub_140058770 @ 0x140058770 (sub_140058770.c)
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140059120 @ 0x140059120 (sub_140059120.c)
 *     sub_1400698E4 @ 0x1400698E4 (sub_1400698E4.c)
 */

__int64 __fastcall sub_140058EE8(__int64 a1, int a2)
{
  __int64 result; // rax
  _UNKNOWN **v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  __int64 v8; // rbx
  _OWORD *v9; // rdx
  int *v10; // rax
  _BYTE v11[560]; // [rsp+20h] [rbp-478h] BYREF
  int v12[140]; // [rsp+250h] [rbp-248h] BYREF

  memset(v12, 0, 0x224uLL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x38u, (__int64)&unk_1400918B0);
  }
  result = sub_140059120(a1, v12);
  if ( a2 == 2 )
  {
    v5 = (_UNKNOWN **)off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      v6 = 57;
      v7 = v12[0];
      return sub_140055C28((__int64)v5[2], v6, (__int64)&unk_1400918B0, v7);
    }
  }
  else
  {
    v5 = (_UNKNOWN **)off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 || (*((_DWORD *)off_1400A5178 + 7) & 0x20000) == 0 )
    {
      v8 = 4LL;
    }
    else
    {
      v8 = 4LL;
      if ( *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        result = sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x3Au, (__int64)&unk_1400918B0, v12[0]);
        v5 = (_UNKNOWN **)off_1400A5178;
      }
    }
    v7 = v12[0];
    if ( v12[0] )
    {
      if ( v12[0] == 1 )
        goto LABEL_24;
      if ( v12[0] <= 3u )
        return result;
      if ( v12[0] == 4 )
      {
LABEL_24:
        v9 = v11;
        v10 = v12;
        do
        {
          *v9 = *(_OWORD *)v10;
          v9[1] = *((_OWORD *)v10 + 1);
          v9[2] = *((_OWORD *)v10 + 2);
          v9[3] = *((_OWORD *)v10 + 3);
          v9[4] = *((_OWORD *)v10 + 4);
          v9[5] = *((_OWORD *)v10 + 5);
          v9[6] = *((_OWORD *)v10 + 6);
          v9 += 8;
          *(v9 - 1) = *((_OWORD *)v10 + 7);
          v10 += 32;
          --v8;
        }
        while ( v8 );
        *v9 = *(_OWORD *)v10;
        v9[1] = *((_OWORD *)v10 + 1);
        *((_DWORD *)v9 + 8) = v10[8];
        sub_1400698E4(*(_QWORD *)(a1 + 16), v11);
        return sub_140012CF0();
      }
      else if ( v5 != &off_1400A5178 && (*((_DWORD *)v5 + 7) & 0x20000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
      {
        v6 = 59;
        return sub_140055C28((__int64)v5[2], v6, (__int64)&unk_1400918B0, v7);
      }
    }
  }
  return result;
}
