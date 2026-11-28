/*
 * XREFs of sub_18035D084 @ 0x18035D084
 * Callers:
 *     sub_18035D300 @ 0x18035D300 (sub_18035D300.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_18035D084(int *a1, char *a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  char v7; // al
  char v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  char *v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  v4 = sub_1800487A4((__int64)a1, sub_1800C6820);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_1800483F8((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v17 = 0;
      v14 = 0;
      v9 = v7;
      v10 = *a1;
      v15 = &v9;
      v12 = &v10;
      v13 = 4;
      v16 = 1;
      LOBYTE(v4) = sub_1800830C0(v6, (unsigned __int8 *)dword_180619524, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (char)v4;
}
