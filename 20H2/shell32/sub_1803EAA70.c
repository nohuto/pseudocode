/*
 * XREFs of sub_1803EAA70 @ 0x1803EAA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1803EAA70(__int64 a1, char *a2)
{
  int v2; // ebx
  int v3; // edx
  void *v5; // [rsp+20h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)a2 = 0LL;
  if ( (((*(_DWORD *)(a1 + 28) & 0xC00) - 1024) & 0xFFFFF7FF) != 0 )
  {
    v2 = sub_180019B04(
           hInstance,
           33163LL,
           (unsigned __int16)a2,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v5,
           a2);
    if ( v2 < 0 )
    {
      v3 = 3944;
LABEL_6:
      sub_18006CA9C((int)retaddr, v3, (int)"shell\\shell32\\confirmationui.cpp", v2);
      return (unsigned int)v2;
    }
  }
  else
  {
    v2 = sub_180019B04(
           hInstance,
           (unsigned int)(*(_DWORD *)(a1 + 36) != 2) + 16949,
           (unsigned __int16)a2,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v5,
           a2);
    if ( v2 < 0 )
    {
      v3 = 3940;
      goto LABEL_6;
    }
  }
  return 0LL;
}
