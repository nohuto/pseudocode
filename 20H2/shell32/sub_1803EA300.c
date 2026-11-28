/*
 * XREFs of sub_1803EA300 @ 0x1803EA300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1803E9A10 @ 0x1803E9A10 (sub_1803E9A10.c)
 */

__int64 __fastcall sub_1803EA300(__int64 a1, char *a2, unsigned __int16 a3)
{
  int v4; // ebx
  unsigned __int16 v5; // r8
  int v6; // edx
  void *v8; // [rsp+20h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a2 = 0LL;
  if ( (((*(_DWORD *)(a1 + 28) & 0xC00) - 1024) & 0xFFFFF7FF) != 0 )
  {
    v4 = sub_1803E9A10(a1, &v10);
    if ( v4 < 0 )
    {
      v6 = 3925;
LABEL_8:
      sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\confirmationui.cpp", v4);
      return (unsigned int)v4;
    }
    v4 = sub_180019B04(
           hInstance,
           33234 - (unsigned int)(v10 != 1),
           v5,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v8,
           a2);
    if ( v4 < 0 )
    {
      v6 = 3927;
      goto LABEL_8;
    }
  }
  else
  {
    v4 = sub_180019B04(
           hInstance,
           (unsigned int)(*(_DWORD *)(a1 + 36) != 2) + 16947,
           a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v8,
           a2);
    if ( v4 < 0 )
    {
      v6 = 3920;
      goto LABEL_8;
    }
  }
  return 0LL;
}
