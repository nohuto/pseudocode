/*
 * XREFs of sub_18025801C @ 0x18025801C
 * Callers:
 *     sub_1802567D8 @ 0x1802567D8 (sub_1802567D8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_18025801C(__int64 a1, __int64 a2, char a3, ACL *a4)
{
  int v4; // edi
  unsigned __int8 v7; // bl
  char *v8; // rax
  char *v9; // r14
  void *v10; // rbx
  DWORD LengthSid; // eax
  unsigned int v12; // ebx
  DWORD v13; // eax
  signed int LastError; // eax
  signed int v15; // eax

  v4 = 0;
  if ( !a3 || *(_DWORD *)(a1 + 24) || *(_DWORD *)(a1 + 28) )
    v7 = *(_BYTE *)(a2 + 1);
  else
    v7 = *(_BYTE *)(a2 + 1) & 0xEF;
  if ( *(_BYTE *)a2 == 9 )
  {
    v8 = (char *)LocalAlloc(0x40u, *(unsigned __int16 *)(a2 + 2));
    v9 = v8;
    if ( v8 )
    {
      *v8 = *(_BYTE *)a2;
      v8[1] = v7;
      *((_WORD *)v8 + 1) = *(_WORD *)(a2 + 2);
      *((_DWORD *)v8 + 1) = *(_DWORD *)(a2 + 4);
      v10 = *(void **)(a2 + 8);
      LengthSid = GetLengthSid(v10);
      if ( CopySid(LengthSid, v9 + 8, v10) || (v4 = sub_180036360(), v4 >= 0) )
      {
        if ( *(_DWORD *)(a2 + 24) )
        {
          v12 = *(_DWORD *)(a2 + 24);
          v13 = GetLengthSid(*(PSID *)(a2 + 8));
          memcpy(&v9[v13 + 8], *(const void **)(a2 + 16), v12);
        }
        if ( !AddAce(a4, 2u, 0xFFFFFFFF, v9, *(unsigned __int16 *)(a2 + 2)) )
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            v4 = (unsigned __int16)LastError | 0x80070000;
        }
      }
      LocalFree(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else if ( !AddAccessAllowedAceEx(a4, 2u, v7, *(_DWORD *)(a2 + 4), *(PSID *)(a2 + 8)) )
  {
    v15 = GetLastError();
    v4 = v15;
    if ( v15 > 0 )
      return (unsigned __int16)v15 | 0x80070000;
  }
  return (unsigned int)v4;
}
