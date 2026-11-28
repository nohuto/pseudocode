/*
 * XREFs of sub_180561098 @ 0x180561098
 * Callers:
 *     SHELL32_865 @ 0x18021A850 (SHELL32_865.c)
 *     sub_18023CCE0 @ 0x18023CCE0 (sub_18023CCE0.c)
 *     sub_1802E9960 @ 0x1802E9960 (sub_1802E9960.c)
 * Callees:
 *     sub_180561178 @ 0x180561178 (sub_180561178.c)
 *     sub_180561220 @ 0x180561220 (sub_180561220.c)
 */

__int64 __fastcall sub_180561098(__int64 a1, int *a2)
{
  NTSTATUS v3; // ebx
  HANDLE v4; // rsi
  int v5; // ecx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h]
  HANDLE TokenHandle; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  TokenHandle = 0LL;
  v3 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandle);
  if ( v3 == -1073741700 )
    v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  if ( v3 >= 0 )
  {
    v4 = TokenHandle;
    v3 = sub_180561178(TokenHandle);
    if ( v3 >= 0 )
    {
      *a2 = (_DWORD)v7 ? 0 : 2 - (v8 != 0);
      v3 = sub_180561220(TokenHandle, &v7);
      if ( v3 >= 0 )
      {
        if ( (_DWORD)v7 )
        {
          v5 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
            v5 += 16;
          *a2 = v5;
        }
      }
    }
    if ( v4 )
      NtClose(v4);
  }
  return (unsigned int)v3;
}
