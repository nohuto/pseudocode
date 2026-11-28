/*
 * XREFs of sub_14005BF60 @ 0x14005BF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     sub_140029DDC @ 0x140029DDC (sub_140029DDC.c)
 *     sub_14002F658 @ 0x14002F658 (sub_14002F658.c)
 *     sub_140035158 @ 0x140035158 (sub_140035158.c)
 *     sub_140053334 @ 0x140053334 (sub_140053334.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057484 @ 0x140057484 (sub_140057484.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 *     sub_14007ED8C @ 0x14007ED8C (sub_14007ED8C.c)
 */

__int64 __fastcall sub_14005BF60(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 *v3; // rsi
  int v4; // r14d
  _UNKNOWN **v5; // rcx
  int v6; // r15d
  __int64 v7; // rdi
  int v8; // eax
  unsigned __int16 v9; // dx
  int v10; // eax
  bool v11; // dl
  int v12; // ecx
  __int64 v14; // [rsp+20h] [rbp-38h]

  v2 = 0;
  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v5 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x9Au, (__int64)&unk_14008AE40);
    v5 = (_UNKNOWN **)off_1400A5178;
  }
  v6 = *(_DWORD *)(a1 + 48);
  if ( v6 == 1 )
    goto LABEL_32;
  v7 = sub_140057484(*v3, 0, 0LL);
  if ( v7 )
  {
    v8 = sub_14006CE54(v3[3], 0LL);
    v2 = v8;
    if ( v8 )
    {
      v5 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_32;
      }
      v9 = 156;
    }
    else
    {
      v4 = 1;
      if ( sub_140035158() )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x9Du, (__int64)&unk_14008AE40);
        }
        ThemesOnDisconnect();
      }
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x9Eu, (__int64)&unk_14008AE40);
      }
      v8 = sub_14001F2B0(v7, 8u, 0LL, 0LL, v14, 0LL);
      v2 = v8;
      v5 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        goto LABEL_32;
      }
      v9 = 159;
    }
    sub_140055C28((__int64)v5[2], v9, (__int64)&unk_14008AE40, v8);
  }
  else
  {
    v5 = (_UNKNOWN **)off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 3u )
    {
      goto LABEL_32;
    }
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x9Bu, (__int64)&unk_14008AE40);
  }
  v5 = (_UNKNOWN **)off_1400A5178;
LABEL_32:
  if ( v4 )
  {
    sub_140019BDC();
    v5 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v6 != 1 )
  {
    v10 = sub_140053334((__int64)v3);
    v2 = v10;
    if ( v10
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xA0u, (__int64)&unk_14008AE40, v10);
    }
    sub_140029DDC(v3[3]);
    v5 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v5 != &off_1400A5178 && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    sub_140055C04((__int64)v5[2], 0xA1u, (__int64)&unk_14008AE40);
  sub_14007ED8C();
  v11 = (unsigned int)sub_14002F658() != 0;
  v12 = *(_DWORD *)(v3[3] + 488);
  if ( *(_DWORD *)(v3[1] + 92) )
    goto LABEL_50;
  if ( !v11 )
  {
    if ( !v12 )
      return v2;
    goto LABEL_50;
  }
  if ( v12 == 2 )
LABEL_50:
    sub_140023DA8((PVOID)0x14);
  return v2;
}
