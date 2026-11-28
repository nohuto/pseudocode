/*
 * XREFs of sub_1803F9D0C @ 0x1803F9D0C
 * Callers:
 *     sub_1803FA170 @ 0x1803FA170 (sub_1803FA170.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1802B5B00 @ 0x1802B5B00 (sub_1802B5B00.c)
 */

int __fastcall sub_1803F9D0C(__int64 *a1, _DWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // rcx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = sub_1800487A4((__int64)a1, sub_1800C6820);
  v7 = (_DWORD *)v4[1];
  if ( *v7 > 5u )
  {
    LODWORD(v9) = *a2;
    v10 = *a1;
    LODWORD(v4) = sub_1802B5B00(
                    (__int64)v7,
                    (unsigned __int8 *)dword_18061A118,
                    v5,
                    v6,
                    (const WCHAR **)&v10,
                    (__int64)&v9);
  }
  return (int)v4;
}
