/*
 * XREFs of sub_1804E78E0 @ 0x1804E78E0
 * Callers:
 *     sub_1804C23F4 @ 0x1804C23F4 (sub_1804C23F4.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804E78E0(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed int v6; // ebx
  __int64 v7; // rcx
  _WORD *v8; // rax
  __int64 v9; // rax
  char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  signed __int64 v13; // r9
  __int16 v14; // ax
  char *v15; // rax
  _DWORD v17[132]; // [rsp+30h] [rbp-238h] BYREF

  v17[0] = *(_DWORD *)L"\\";
  memset(&v17[1], 0, 0x204uLL);
  v6 = 0;
  if ( a4 )
    v6 = sub_18007B840(v17, 260LL, a4);
  else
    sub_1800B0A1C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      L"Display",
      2u,
      (_WORD *)v17 + 1,
      0x103u);
  if ( v6 >= 0 )
  {
    if ( HIWORD(v17[0]) )
    {
      v7 = 260LL;
      v8 = v17;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      v6 = v7 == 0 ? 0x80070057 : 0;
      v9 = v7 ? 260 - v7 : 0LL;
      if ( v7 )
      {
        v10 = (char *)v17 + 2 * v9;
        v11 = 260 - v9;
        if ( v9 != 260 )
        {
          v12 = 2147483646LL;
          v13 = (char *)L"\\" - v10;
          do
          {
            if ( !v12 )
              break;
            v14 = *(_WORD *)&v10[v13];
            if ( !v14 )
              break;
            *(_WORD *)v10 = v14;
            --v12;
            v10 += 2;
            --v11;
          }
          while ( v11 );
        }
        v15 = v10 - 2;
        if ( v11 )
          v15 = v10;
        v6 = v11 == 0 ? 0x8007007A : 0;
        *(_WORD *)v15 = 0;
      }
    }
    if ( v6 >= 0 )
      return (unsigned int)sub_180056860(
                             a1,
                             260LL,
                             (const char *)L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral",
                             v17);
  }
  return (unsigned int)v6;
}
