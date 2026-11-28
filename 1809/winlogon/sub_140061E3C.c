/*
 * XREFs of sub_140061E3C @ 0x140061E3C
 * Callers:
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_14005E6A8 @ 0x14005E6A8 (sub_14005E6A8.c)
 */

__int64 __fastcall sub_140061E3C(unsigned __int8 *a1, _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  signed int v4; // ebx
  int v5; // edx
  unsigned __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-648h]
  wchar_t v10[512]; // [rsp+220h] [rbp-448h] BYREF
  __int64 retaddr; // [rsp+668h] [rbp+0h]

  v8 = *((_DWORD *)a1 + 12);
  v4 = sub_1400221D0(
         v10,
         512LL,
         L"{ %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %"
          "d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
          " %d; %d; %d; %d; %d; %d; %d;}",
         *a1);
  if ( v4 < 0 )
  {
    v5 = 294;
LABEL_3:
    sub_14005231C(retaddr, v5, (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v4);
    return (unsigned int)v4;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v10[v7] );
  v4 = sub_14005E6A8(v3, v2, (int)v10, v7, v8, a2);
  if ( v4 < 0 )
  {
    v5 = 295;
    goto LABEL_3;
  }
  return 0LL;
}
