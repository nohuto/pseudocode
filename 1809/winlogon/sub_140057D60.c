/*
 * XREFs of sub_140057D60 @ 0x140057D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400014EC @ 0x1400014EC (sub_1400014EC.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057780 @ 0x140057780 (sub_140057780.c)
 *     sub_14005786C @ 0x14005786C (sub_14005786C.c)
 *     sub_14005A4C8 @ 0x14005A4C8 (sub_14005A4C8.c)
 *     sub_140066E84 @ 0x140066E84 (sub_140066E84.c)
 *     sub_140069090 @ 0x140069090 (sub_140069090.c)
 *     sub_14006939C @ 0x14006939C (sub_14006939C.c)
 *     sub_14006FF38 @ 0x14006FF38 (sub_14006FF38.c)
 */

__int64 __fastcall sub_140057D60(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  int v4; // r12d
  int v5; // esi
  __int64 *v6; // r15
  int v7; // eax
  int v8; // eax
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  _WORD *v12; // rax
  int v13; // esi
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ecx
  int v18; // [rsp+30h] [rbp-2C8h]
  BOOL v19; // [rsp+38h] [rbp-2C0h]
  __int64 v20; // [rsp+40h] [rbp-2B8h] BYREF
  DWORD v21; // [rsp+48h] [rbp-2B0h]
  DWORD TickCount; // [rsp+4Ch] [rbp-2ACh]
  int v23; // [rsp+50h] [rbp-2A8h]
  BOOL v24; // [rsp+54h] [rbp-2A4h]
  _DWORD v25[2]; // [rsp+58h] [rbp-2A0h] BYREF
  LPVOID v26; // [rsp+60h] [rbp-298h] BYREF
  int v27; // [rsp+68h] [rbp-290h]
  __int64 v28; // [rsp+70h] [rbp-288h]
  __int64 v29; // [rsp+78h] [rbp-280h]
  __int64 v30; // [rsp+80h] [rbp-278h]
  _DWORD v31[2]; // [rsp+88h] [rbp-270h] BYREF
  int *v32; // [rsp+90h] [rbp-268h]
  int v33; // [rsp+98h] [rbp-260h]
  int v34[140]; // [rsp+A0h] [rbp-258h] BYREF

  v2 = 0;
  v20 = 0LL;
  v3 = 12;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  memset(v34, 0, 0x224uLL);
  TickCount = 0;
  v21 = 0;
  v4 = 0;
  v19 = 0;
  v5 = 0;
  v18 = 0;
  v6 = *(__int64 **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Cu, (__int64)&unk_1400918B0);
  }
  v7 = sub_14006939C(v6[2], v34);
  LODWORD(v29) = 2;
  if ( v7 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Du, (__int64)&unk_1400918B0, v7);
    }
    v3 = 12;
    goto LABEL_78;
  }
  if ( !v34[0] )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Eu, (__int64)&unk_1400918B0);
    }
    goto LABEL_71;
  }
  if ( v34[0] == 1 )
  {
    v3 = 0;
    goto LABEL_31;
  }
  if ( v34[0] != 2 )
  {
    if ( v34[0] == 3 )
    {
      v18 = 1;
      v23 = 1;
      if ( !v34[1] )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x20u, (__int64)&unk_1400918B0);
        }
        goto LABEL_77;
      }
    }
    else
    {
      v3 = 12;
      if ( v34[0] != 4 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x21u, (__int64)&unk_1400918B0, v34[0]);
        }
        goto LABEL_78;
      }
    }
LABEL_31:
    if ( v34[0] == 1 || v34[0] > 3u )
    {
      v31[1] = 1;
      v31[0] = v34[0] == 4;
      v33 = 1;
      v32 = &v34[3];
      v8 = sub_140066E84(v6, v31, &v20);
      if ( v8 )
      {
        v9 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x20000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_77;
        }
        v10 = 35;
        v11 = v8;
        goto LABEL_44;
      }
      TickCount = GetTickCount();
      sub_14006FF38(a1, v20);
      v14 = sub_1400014EC((__int64)v6, 0x12C2u);
      if ( v14
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x24u, (__int64)&unk_1400918B0, v14);
      }
      sub_140057780(v6, 1u);
      if ( (unsigned int)sub_14005A4C8(v20, 0xFFFFFFFFLL) )
      {
        v21 = GetTickCount();
        v4 = 1;
      }
      else
      {
        v4 = 0;
      }
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x25u, (__int64)&unk_1400918B0);
      }
      v19 = *(_QWORD *)(a1 + 16) == 0LL;
      v24 = v19;
      v15 = sub_1400014EC((__int64)v6, 0x12C3u);
      if ( v15
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x26u, (__int64)&unk_1400918B0, v15);
      }
      sub_14005786C(v6, 1u);
    }
    else
    {
      v25[1] = 1;
      v25[0] = 1;
      v27 = 1;
      v12 = sub_140033404(0x20uLL);
      v26 = v12;
      if ( !v12 )
      {
LABEL_77:
        v5 = v18;
        goto LABEL_78;
      }
      sub_14002B870(v12, 16LL, (__int64)L"scrnsave.scr /s");
      v13 = sub_140066E84(v6, v25, &v20);
      sub_140009138(&v26);
      if ( v13 )
      {
        v9 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x20000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_77;
        }
        v10 = 34;
        v11 = v13;
LABEL_44:
        sub_140055C28(v9[2], v10, (__int64)&unk_1400918B0, v11);
        goto LABEL_77;
      }
      sub_14006FF38(a1, v20);
      if ( (unsigned int)sub_14005A4C8(v20, (unsigned int)(1000 * v34[1])) )
      {
        v5 = 0;
        v23 = 0;
        v3 = 0;
LABEL_66:
        if ( !v4 || !v3 )
          goto LABEL_78;
        v16 = v21 - TickCount - 1;
        if ( v21 > TickCount )
          v16 = v21 - TickCount;
        if ( v16 >= 1000 * v34[1] )
        {
          LODWORD(v29) = 3;
          goto LABEL_78;
        }
LABEL_71:
        v3 = 0;
        goto LABEL_78;
      }
    }
    v5 = v18;
    goto LABEL_66;
  }
  v3 = 12;
  if ( v34[1] )
    goto LABEL_31;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Fu, (__int64)&unk_1400918B0);
  }
LABEL_78:
  if ( v3 )
    sub_14000C138((__int64)v6, 0, 0, 0);
  else
    sub_14000CDD0(v6[2], 2, 0LL, 0, 0);
  sub_140069090(v6[2]);
  if ( !v19 )
  {
    if ( v5 )
      sub_140023DA8((PVOID)0x14);
    return (unsigned int)sub_140012CF0();
  }
  return v2;
}
