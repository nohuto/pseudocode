/*
 * XREFs of sub_14007430C @ 0x14007430C
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 * Callees:
 *     sub_14000DAD4 @ 0x14000DAD4 (sub_14000DAD4.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140074B44 @ 0x140074B44 (sub_140074B44.c)
 *     sub_1400750A4 @ 0x1400750A4 (sub_1400750A4.c)
 *     sub_140075374 @ 0x140075374 (sub_140075374.c)
 *     sub_140076100 @ 0x140076100 (sub_140076100.c)
 *     sub_1400762E0 @ 0x1400762E0 (sub_1400762E0.c)
 */

__int64 __fastcall sub_14007430C(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        HANDLE TokenHandle,
        _DWORD *a9)
{
  __int64 v9; // rdi
  __int64 v12; // rbx
  unsigned int v13; // eax
  int v14; // r15d
  unsigned int v15; // esi
  unsigned int v16; // esi
  _QWORD *v17; // rcx
  unsigned __int16 v18; // dx
  unsigned int v19; // [rsp+60h] [rbp-91h] BYREF
  int v20; // [rsp+64h] [rbp-8Dh] BYREF
  __int64 v21; // [rsp+68h] [rbp-89h] BYREF
  __int64 v22; // [rsp+70h] [rbp-81h] BYREF
  int v23; // [rsp+78h] [rbp-79h]
  int v24; // [rsp+7Ch] [rbp-75h]
  __int64 v25; // [rsp+80h] [rbp-71h]
  _BYTE v26[80]; // [rsp+90h] [rbp-61h] BYREF

  v9 = 0LL;
  *a9 = 0;
  v25 = a4;
  v23 = a3;
  v24 = a2;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 || a6 == -1073741043 )
  {
    memset(v26, 0, 0x44uLL);
    v20 = 0;
    v12 = 0LL;
    v22 = 0LL;
    v19 = 0;
    v21 = 0LL;
    if ( TokenHandle )
    {
      v14 = 1;
      v13 = sub_140075374(TokenHandle, v26);
    }
    else
    {
      sub_140074B44(&v21);
      sub_140074B44(&v22);
      v13 = sub_1400750A4(a1, v24, v23, v25, a5, (__int64)&v20, (__int64)&v19);
      v14 = v20;
      v12 = v22;
      v9 = v21;
    }
    v15 = v13;
    if ( v13 )
      goto LABEL_22;
    if ( !v14 )
      goto LABEL_21;
    v16 = v19;
    if ( !v19 && !(unsigned int)sub_14000DAD4((__int64)v26) )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x3Au, (__int64)&unk_140095698);
      }
      goto LABEL_21;
    }
    if ( a6 < 0 )
    {
      v15 = sub_140076100(a7, v26, v12, v9, v16, a9);
      if ( v15 )
      {
        v17 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_22;
        }
        v18 = 60;
LABEL_34:
        sub_140055C28(v17[2], v18, (__int64)&unk_140095698, v15);
        goto LABEL_22;
      }
    }
    else
    {
      v15 = sub_1400762E0(a7, v26, v16);
      if ( v15 )
      {
        v17 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_22;
        }
        v18 = 59;
        goto LABEL_34;
      }
    }
LABEL_21:
    v15 = 0;
LABEL_22:
    sub_140074B44(&v21);
    sub_140074B44(&v22);
    return v15;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x39u, (__int64)&unk_140095698, a6);
  }
  return 0LL;
}
