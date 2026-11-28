/*
 * XREFs of sub_180556F88 @ 0x180556F88
 * Callers:
 *     sub_18028E81C @ 0x18028E81C (sub_18028E81C.c)
 *     sub_180556C34 @ 0x180556C34 (sub_180556C34.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801E36A8 @ 0x1801E36A8 (sub_1801E36A8.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_180556394 @ 0x180556394 (sub_180556394.c)
 *     sub_180556990 @ 0x180556990 (sub_180556990.c)
 *     sub_180556B0C @ 0x180556B0C (sub_180556B0C.c)
 *     sub_180556B74 @ 0x180556B74 (sub_180556B74.c)
 */

__int64 __fastcall sub_180556F88(HANDLE ProcessHandle, char **a2)
{
  int v4; // ebx
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  char *v9; // rbx
  unsigned int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-20h]
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]
  HANDLE hObject; // [rsp+58h] [rbp+18h] BYREF
  char *v16; // [rsp+60h] [rbp+20h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  sub_180556394((__int64)&v13);
  v4 = sub_180556B0C(ProcessHandle, &hObject);
  if ( !v4 )
  {
    v4 = sub_180556990(hObject, &v13, (const UNICODE_STRING **)&v13 + 1);
    if ( hObject != (HANDLE)-4LL )
      CloseHandle(hObject);
  }
  if ( v4 > 0 )
    v4 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 != -2147023728 && v4 != -2147024891 )
  {
    if ( v4 < 0 )
    {
      v5 = 165;
LABEL_12:
      sub_18006CA9C((int)retaddr, v5, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp", v4);
      goto LABEL_19;
    }
    if ( (unsigned int)sub_180556B74(*((__int64 *)&v13 + 1), 0, &hObject, 0LL) != 122 )
    {
      v4 = -2147418113;
      v5 = 168;
      goto LABEL_12;
    }
    v16 = 0LL;
    CoTaskMemFree(0LL);
    v8 = sub_180062A10(v7, v6, 0LL, (unsigned int)hObject, v12, &v16);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = v16;
      v10 = sub_180556B74(*((__int64 *)&v13 + 1), (unsigned int)hObject, &hObject, (__int64)v16);
      if ( v10 )
      {
        v4 = sub_1801EF970((int)retaddr, 172, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp", v10);
      }
      else
      {
        v16 = 0LL;
        *a2 = v9;
        v4 = 0;
      }
    }
    else
    {
      sub_18006CA9C((int)retaddr, 171, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp", v8);
    }
    sub_1801E36A8((LPVOID *)&v16);
  }
LABEL_19:
  sub_180556394((__int64)&v13);
  return (unsigned int)v4;
}
