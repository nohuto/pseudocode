/*
 * XREFs of sub_1800BCF00 @ 0x1800BCF00
 * Callers:
 *     sub_1800BCEF0 @ 0x1800BCEF0 (sub_1800BCEF0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007A3A4 @ 0x18007A3A4 (sub_18007A3A4.c)
 *     sub_1800BCFC0 @ 0x1800BCFC0 (sub_1800BCFC0.c)
 *     sub_1803594D0 @ 0x1803594D0 (sub_1803594D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800BCF00(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  sub_18007A3A4(&xmmword_1805FBED0, 3);
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 552LL) = 1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
          L"TempProfile",
          0LL,
          0LL,
          0LL) )
  {
    v3 = sub_1803594D0();
    v4 = v3;
    if ( v3 < 0 )
    {
      v6 = 195;
LABEL_8:
      sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\reminder.cpp", v3);
      goto LABEL_4;
    }
  }
  v3 = sub_1800BCFC0(*(_QWORD *)(a1 + 8));
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 198;
    goto LABEL_8;
  }
  v4 = 0;
LABEL_4:
  *(_BYTE *)(v2 + 552) = 0;
  sub_18007A3A4(&xmmword_1805FBED0, 2);
  return v4;
}
