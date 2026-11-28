/*
 * XREFs of sub_140058A6C @ 0x140058A6C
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
 *     sub_14005E010 @ 0x14005E010 (sub_14005E010.c)
 *     sub_1400698E4 @ 0x1400698E4 (sub_1400698E4.c)
 */

__int64 __fastcall sub_140058A6C(__int64 a1, int a2)
{
  char v4; // r15
  __int64 result; // rax
  __int64 v6; // rbx
  _UNKNOWN **v7; // rcx
  _OWORD *v8; // rdx
  int *v9; // rax
  _BYTE v10[560]; // [rsp+40h] [rbp-488h] BYREF
  int v11[140]; // [rsp+270h] [rbp-258h] BYREF

  v4 = 0;
  memset(v11, 0, 0x224uLL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x17u, (__int64)&unk_1400918B0);
  }
  sub_140059120(a1, v11);
  if ( a2 == 2 )
  {
    result = (unsigned int)v11[0];
    if ( v11[0] <= 1u )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        result = sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x18u, (__int64)&unk_1400918B0, v11[0]);
      }
      goto LABEL_40;
    }
    v6 = 4LL;
    if ( v11[0] == 4 )
      LODWORD(result) = 2;
    v11[0] = result;
  }
  else
  {
    v6 = 4LL;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x19u, (__int64)&unk_1400918B0, v11[0]);
  }
  if ( (unsigned int)sub_14005E010() )
  {
    v7 = (_UNKNOWN **)off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Au, (__int64)&unk_1400918B0);
      v7 = (_UNKNOWN **)off_1400A5178;
    }
    v11[1] = 0;
  }
  else
  {
    v7 = (_UNKNOWN **)off_1400A5178;
  }
  result = (unsigned int)v11[0];
  if ( v11[0] )
  {
    if ( v11[0] != 1 && v11[0] != 2 )
    {
      result = (unsigned int)(v11[0] - 3);
      if ( v11[0] == 3 )
      {
        if ( !v11[1] )
        {
          v4 = 1;
          goto LABEL_40;
        }
      }
      else if ( v11[0] != 4 && v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x20000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
      {
        sub_140055C28((__int64)v7[2], 0x1Bu, (__int64)&unk_1400918B0, v11[0]);
      }
    }
    v8 = v10;
    v9 = v11;
    do
    {
      *v8 = *(_OWORD *)v9;
      v8[1] = *((_OWORD *)v9 + 1);
      v8[2] = *((_OWORD *)v9 + 2);
      v8[3] = *((_OWORD *)v9 + 3);
      v8[4] = *((_OWORD *)v9 + 4);
      v8[5] = *((_OWORD *)v9 + 5);
      v8[6] = *((_OWORD *)v9 + 6);
      v8 += 8;
      *(v8 - 1) = *((_OWORD *)v9 + 7);
      v9 += 32;
      --v6;
    }
    while ( v6 );
    *v8 = *(_OWORD *)v9;
    v8[1] = *((_OWORD *)v9 + 1);
    *((_DWORD *)v8 + 8) = v9[8];
    sub_1400698E4(*(_QWORD *)(a1 + 16), v10);
    result = sub_140012CF0();
  }
LABEL_40:
  if ( v4 )
    return sub_140023DA8((PVOID)0x14);
  return result;
}
