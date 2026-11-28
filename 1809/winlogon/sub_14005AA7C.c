/*
 * XREFs of sub_14005AA7C @ 0x14005AA7C
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14002ABD0 @ 0x14002ABD0 (sub_14002ABD0.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140036044 @ 0x140036044 (sub_140036044.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005A8DC @ 0x14005A8DC (sub_14005A8DC.c)
 */

__int64 __fastcall sub_14005AA7C(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned int v4; // ebx
  bool v8; // zf
  unsigned int v9; // r14d
  __int64 v10; // rax
  void *v11; // rsi
  bool v12; // al
  char *v13; // rax
  int v14; // edi
  bool v16[4]; // [rsp+30h] [rbp-10h] BYREF
  int v17[3]; // [rsp+34h] [rbp-Ch] BYREF
  bool v18; // [rsp+80h] [rbp+40h] BYREF
  char v19; // [rsp+90h] [rbp+50h] BYREF
  char v20; // [rsp+98h] [rbp+58h] BYREF

  v20 = a4;
  v4 = 0;
  v17[0] = 0;
  v8 = (unsigned int)sub_14002ABD0(a1) == 0;
  v9 = 0;
  v10 = *(_QWORD *)(a1 + 24);
  v11 = 0LL;
  v16[0] = !v8;
  v12 = (unsigned int)(*(_DWORD *)(v10 + 488) - 1) <= 1;
  v18 = v12;
  if ( v8 || !v12 || a3 || v20 || !sub_140036044() )
  {
    v17[0] = 50;
  }
  else
  {
    v9 = *(_DWORD *)(a2 + 8) + 24;
    v13 = (char *)sub_140033404(v9);
    v11 = v13;
    if ( !v13 )
    {
      v17[0] = 14;
      goto LABEL_23;
    }
    *(_OWORD *)v13 = *(_OWORD *)a2;
    *((_QWORD *)v13 + 2) = *(_QWORD *)(a2 + 16);
    memcpy(v13 + 24, *(const void **)(a2 + 16), *(unsigned int *)(a2 + 8));
    v14 = CamConnectCandidateUser(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 136LL), v11, v9);
    if ( v14 >= 0 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x47u, (__int64)&unk_14008AE40);
      }
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x46u, (__int64)&unk_14008AE40, v14);
      }
      if ( (v14 & 0x1FFF0000) == 0x70000 )
        v14 = (unsigned __int16)v14;
      v17[0] = v14;
    }
  }
  if ( v11 )
  {
    memset(v11, 0, v9);
    sub_140009138((LPVOID *)v11);
  }
LABEL_23:
  v19 = a3 ^ 1;
  sub_14005A8DC((__int64)v16, (__int64)&v18, (__int64)&v19, (__int64)&v20, (__int64)v17);
  LOBYTE(v4) = v17[0] == 0;
  return v4;
}
