/*
 * XREFs of sub_140064FC0 @ 0x140064FC0
 * Callers:
 *     sub_140056758 @ 0x140056758 (sub_140056758.c)
 *     sub_1400656B0 @ 0x1400656B0 (sub_1400656B0.c)
 *     sub_140065770 @ 0x140065770 (sub_140065770.c)
 *     sub_140065830 @ 0x140065830 (sub_140065830.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140016048 @ 0x140016048 (sub_140016048.c)
 *     sub_14001CB34 @ 0x14001CB34 (sub_14001CB34.c)
 *     sub_140028E2C @ 0x140028E2C (sub_140028E2C.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140037948 @ 0x140037948 (sub_140037948.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400599C4 @ 0x1400599C4 (sub_1400599C4.c)
 *     sub_14005A00C @ 0x14005A00C (sub_14005A00C.c)
 *     sub_14005A328 @ 0x14005A328 (sub_14005A328.c)
 *     sub_140076914 @ 0x140076914 (sub_140076914.c)
 */

__int64 __fastcall sub_140064FC0(__int64 *a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  int v6; // r9d
  int v7; // r9d
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v10; // rsi
  void *v11; // rax
  void *v12; // rdi
  void *v13; // rcx
  _PROCESS_INFORMATION hObject[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  BOOL v17; // [rsp+70h] [rbp+18h] BYREF
  LPVOID v18; // [rsp+78h] [rbp+20h] BYREF

  v16 = 13;
  memset(hObject, 0, 24);
  v4 = *(_QWORD *)(*a1 + 104);
  if ( !v4 )
    goto LABEL_41;
  if ( sub_140016048((__int64)a1, 0) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x15u, (__int64)&unk_14008B148);
    }
    goto LABEL_41;
  }
  v6 = sub_14001CB34(*a1, *(_DWORD *)(v4 + 4), &v17);
  v16 = v6;
  if ( v6 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x10000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x16u, (__int64)&unk_14008B148, v6);
    }
    goto LABEL_41;
  }
  if ( *(_DWORD *)(v4 + 4) != 255 && (!v17 || **(_DWORD **)(v4 + 16) != 7) )
    goto LABEL_41;
  v7 = sub_140028E2C(v5, hObject);
  v16 = v7;
  if ( v7 == 21 )
  {
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x10000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 23;
LABEL_20:
    sub_140055C28(v8[2], v9, (__int64)&unk_14008B148, v7);
LABEL_21:
    v16 = 0;
    goto LABEL_41;
  }
  if ( v7 )
  {
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x10000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 24;
    goto LABEL_20;
  }
  v7 = sub_14005A00C(&hObject[0].hProcess, 0, (_LUID **)&qword_1400AA240);
  v16 = v7;
  if ( v7 )
  {
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x10000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 25;
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(v4 + 16);
  v11 = sub_140033404(*(unsigned __int16 *)(v10 + 8) + 2LL);
  v12 = v11;
  v18 = v11;
  if ( v11 )
  {
    memcpy(v11, (const void *)(*(_QWORD *)(v4 + 16) + *(_QWORD *)(v10 + 16)), *(unsigned __int16 *)(v10 + 8));
    v13 = 0LL;
    if ( *(_DWORD *)(v4 + 4) == 255 )
      v13 = v12;
    v16 = sub_140076914(v13, v4, (unsigned int)(a2 != 0) + 2);
    v17 = 1;
    sub_140037948((char *)&v17, (__int64)&v16);
    sub_140009138(&v18);
    if ( v16
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x10000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Au, (__int64)&unk_14008B148, v16);
    }
  }
  else
  {
    v16 = 8;
  }
LABEL_41:
  if ( qword_1400AA240 )
  {
    sub_14005A328(qword_1400AA240, 0x42Bu);
    sub_1400599C4((LPVOID *)&qword_1400AA240, 0);
    qword_1400AA240 = 0LL;
  }
  if ( hObject[0].hProcess )
    CloseHandle(hObject[0].hProcess);
  if ( hObject[0].hThread )
    CloseHandle(hObject[0].hThread);
  return v16;
}
