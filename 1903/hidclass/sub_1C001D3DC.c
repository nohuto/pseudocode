/*
 * XREFs of sub_1C001D3DC @ 0x1C001D3DC
 * Callers:
 *     sub_1C00060F0 @ 0x1C00060F0 (sub_1C00060F0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 */

void sub_1C001D3DC()
{
  __int64 v0; // rcx
  __int16 v1; // ax
  __int16 v2; // ax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int16 v6; // [rsp+30h] [rbp-29h] BYREF
  __int16 v7; // [rsp+34h] [rbp-25h] BYREF
  int v8; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int16 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  _BYTE v16[16]; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 32);
    else
      v1 = 0;
    v6 = v1;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 34);
    else
      v2 = 0;
    v7 = v2;
    v8 = -1073741823;
    v10 = &v6;
    v11 = 2LL;
    v12 = &v7;
    v14 = &v8;
    v13 = 2LL;
    v15 = 4LL;
    sub_1C0015634((__int64)v16, "Device being removed");
    sub_1C0013784(v3, (unsigned __int8 *)dword_1C00214B6, v4, v5, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
}
