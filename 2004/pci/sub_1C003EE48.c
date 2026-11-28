/*
 * XREFs of sub_1C003EE48 @ 0x1C003EE48
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     sub_1C0004D48 @ 0x1C0004D48 (sub_1C0004D48.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0041460 @ 0x1C0041460 (sub_1C0041460.c)
 */

bool __fastcall sub_1C003EE48(_QWORD *a1)
{
  __int64 v1; // rax
  _DEVICE_OBJECT *v3; // rcx
  int v4; // edx
  int v5; // edi
  int v6; // r8d
  int v8; // [rsp+20h] [rbp-58h]
  int v9; // [rsp+40h] [rbp-38h] BYREF
  __int128 v10; // [rsp+44h] [rbp-34h]
  __int64 v11; // [rsp+54h] [rbp-24h]

  v1 = a1[13];
  if ( !v1 || *(_QWORD *)(v1 + 144) )
    return 0;
  v11 = 0LL;
  v3 = (_DEVICE_OBJECT *)a1[33];
  v10 = xmmword_1C002AFC0;
  v9 = 1214866753;
  v5 = sub_1C0041460(v3, 0x32C038u, &v9, 0x1Cu, 0LL, 0);
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0004D48(a1[108], v4, v6, 22, v8, (char)a1, v5);
  return v5 >= 0;
}
