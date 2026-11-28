/*
 * XREFs of sub_1400632E0 @ 0x1400632E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     sub_140029DDC @ 0x140029DDC (sub_140029DDC.c)
 *     sub_14002F658 @ 0x14002F658 (sub_14002F658.c)
 *     sub_140035158 @ 0x140035158 (sub_140035158.c)
 *     sub_140037E6C @ 0x140037E6C (sub_140037E6C.c)
 *     sub_140053334 @ 0x140053334 (sub_140053334.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057484 @ 0x140057484 (sub_140057484.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 */

__int64 __fastcall sub_1400632E0(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 *v3; // rsi
  int v4; // r14d
  int v5; // r15d
  __int64 v6; // rdi
  int v7; // eax
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // eax
  bool v11; // dl
  int v12; // ecx
  __int64 v14; // [rsp+20h] [rbp-38h]

  v2 = 0;
  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xD0u, (__int64)&unk_14008B0A0);
  }
  v5 = *(_DWORD *)(a1 + 48);
  if ( v5 == 1 )
    goto LABEL_31;
  v6 = sub_140057484(*v3, 0, 0LL);
  if ( !v6 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xD1u, (__int64)&unk_14008B0A0);
    }
    goto LABEL_31;
  }
  v7 = sub_14006CE54(v3[3], 0LL);
  v2 = v7;
  if ( v7 )
  {
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_31;
    }
    v9 = 210;
  }
  else
  {
    v4 = 1;
    if ( sub_140035158() )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xD3u, (__int64)&unk_14008B0A0);
      }
      ThemesOnDisconnect();
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xD4u, (__int64)&unk_14008B0A0);
    }
    v7 = sub_14001F2B0(v6, 8u, 0LL, 0LL, v14, 0LL);
    v2 = v7;
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 5u )
    {
      goto LABEL_31;
    }
    v9 = 213;
  }
  sub_140055C28(v8[2], v9, (__int64)&unk_14008B0A0, v7);
LABEL_31:
  if ( v4 )
    sub_140019BDC();
  if ( v5 == 1 )
  {
    sub_14000CDD0(v3[2], 2, 0LL, 0, 0);
    *(_DWORD *)(v3[2] + 224) = 0;
  }
  else
  {
    v10 = sub_140053334((__int64)v3);
    v2 = v10;
    if ( v10
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xD6u, (__int64)&unk_14008B0A0, v10);
    }
    sub_140029DDC(v3[3]);
  }
  v11 = (unsigned int)sub_14002F658() != 0;
  v12 = *(_DWORD *)(v3[3] + 488);
  if ( *(_DWORD *)(v3[1] + 92) )
    goto LABEL_46;
  if ( !v11 )
  {
    if ( !v12 )
      goto LABEL_47;
    goto LABEL_46;
  }
  if ( v12 == 2 )
LABEL_46:
    sub_140023DA8((PVOID)0x14);
LABEL_47:
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xD7u, (__int64)&unk_14008B0A0);
  }
  sub_140037E6C(v3[3], 0);
  return v2;
}
