/*
 * XREFs of sub_180009300 @ 0x180009300
 * Callers:
 *     sub_180008638 @ 0x180008638 (sub_180008638.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     sub_18007478C @ 0x18007478C (sub_18007478C.c)
 *     sub_18031C2B4 @ 0x18031C2B4 (sub_18031C2B4.c)
 *     sub_180471DC0 @ 0x180471DC0 (sub_180471DC0.c)
 *     sub_1804730F0 @ 0x1804730F0 (sub_1804730F0.c)
 *     sub_180474EA0 @ 0x180474EA0 (sub_180474EA0.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_1804795E8 @ 0x1804795E8 (sub_1804795E8.c)
 *     sub_180479E40 @ 0x180479E40 (sub_180479E40.c)
 * Callees:
 *     sub_180090418 @ 0x180090418 (sub_180090418.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_180009300(_DWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v3 = (int)a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v2 = *(_QWORD *)sub_180090418(a1, &v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 3;
  return sub_18011D9F8(
           v3 + 8,
           20421490,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
