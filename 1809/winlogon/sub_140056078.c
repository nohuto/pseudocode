/*
 * XREFs of sub_140056078 @ 0x140056078
 * Callers:
 *     sub_140056BE0 @ 0x140056BE0 (sub_140056BE0.c)
 *     sub_140056C40 @ 0x140056C40 (sub_140056C40.c)
 *     sub_140056CA0 @ 0x140056CA0 (sub_140056CA0.c)
 * Callees:
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_14001CB34 @ 0x14001CB34 (sub_14001CB34.c)
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005628C @ 0x14005628C (sub_14005628C.c)
 *     sub_140056758 @ 0x140056758 (sub_140056758.c)
 */

__int64 __fastcall sub_140056078(__int64 a1, int a2)
{
  int v3; // ebx
  __int64 *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r14
  int v7; // eax
  __int64 v8; // r9
  int *v9; // r15
  int v10; // eax
  __int64 *v12; // [rsp+28h] [rbp-40h] BYREF
  BOOL v13; // [rsp+30h] [rbp-38h]
  BOOL v14; // [rsp+34h] [rbp-34h]
  _BYTE v15[24]; // [rsp+38h] [rbp-30h] BYREF
  BOOL v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v17; // [rsp+80h] [rbp+18h]

  v3 = 0;
  v4 = *(__int64 **)(a1 + 8);
  v17 = v4;
  v5 = *v4;
  v6 = *(_QWORD *)(*v4 + 104);
  v12 = v4;
  v13 = a2 != 0;
  v14 = v13;
  if ( a2 )
    *((_DWORD *)v4 + 13) = 0;
  v7 = sub_14001CB34(v5, *(_DWORD *)(v6 + 4), &v16);
  if ( v7 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x10000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x10u, (__int64)&unk_140091620, v7);
    }
    goto LABEL_27;
  }
  if ( v16 && **(_DWORD **)(v6 + 16) == 7 )
  {
    if ( a2 )
      v8 = v4[3];
    else
      v8 = 0LL;
    sub_140008F34(0x3ECu, 2u, 0x10u, v8);
    v9 = (int *)v4 + 11;
    v10 = ((__int64 (__fastcall *)(__int64 **, char *, __int64 *, _BYTE *, _DWORD))sub_14005628C)(
            &v12,
            (char *)v4 + 44,
            v4 + 6,
            v15,
            0);
    *((_DWORD *)v4 + 10) = v10;
    goto LABEL_22;
  }
  if ( !a2 || *(_DWORD *)(v6 + 4) != 255 )
  {
    *((_DWORD *)v4 + 10) = 13;
    v9 = (int *)v4 + 11;
    *((_DWORD *)v4 + 11) = -1073741715;
    *((_DWORD *)v4 + 12) = -1073741595;
    v10 = 13;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x10000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x11u, (__int64)&unk_140091620, *(_DWORD *)(v6 + 4));
      v10 = *((_DWORD *)v4 + 10);
    }
LABEL_22:
    if ( v10 )
      goto LABEL_27;
    goto LABEL_23;
  }
  sub_140008F34(0x3ECu, 2u, 0x10u, v4[3]);
  v9 = (int *)v4 + 11;
  v10 = sub_140056758(&v12, (char *)v4 + 44, v4 + 6);
  *((_DWORD *)v4 + 10) = v10;
  if ( v10 )
  {
    *((_DWORD *)v4 + 13) = 1312;
    goto LABEL_22;
  }
LABEL_23:
  if ( *v9 >= 0 && (!a2 || *(_DWORD *)(v6 + 4) != 255) )
    v3 = 31;
LABEL_27:
  if ( v3 != 31 )
    sub_1400288A4(*v4);
  return sub_140012CF0();
}
