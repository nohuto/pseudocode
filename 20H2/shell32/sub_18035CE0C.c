/*
 * XREFs of sub_18035CE0C @ 0x18035CE0C
 * Callers:
 *     sub_18035CF60 @ 0x18035CF60 (sub_18035CF60.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18035CE0C(__int64 a1, const WCHAR *a2, const WCHAR *a3, _DWORD *a4, PSTR *a5)
{
  __int64 v8; // rbp
  int v9; // r15d
  __int64 v10; // rcx
  int v11; // edi
  const WCHAR *v12; // rcx
  PSTR v13; // rbx
  PSTR v14; // rax
  const WCHAR *v15; // rcx
  CHAR *v16; // rbx

  *a5 = 0LL;
  memset(a4, 0, 0x68uLL);
  *a4 = 104;
  a4[1] = 16640;
  a4[10] = 1;
  *((_QWORD *)a4 + 9) = a2;
  *((_QWORD *)a4 + 10) = a3;
  v8 = (unsigned int)WideCharToMultiByte(0, 0, a2, -1, 0LL, 0, 0LL, 0LL);
  v9 = WideCharToMultiByte(0, 0, a3, -1, 0LL, 0, 0LL, 0LL);
  v10 = (unsigned int)(v9 + v8);
  if ( (unsigned int)v10 < (unsigned int)v8 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v11 = 0;
    if ( (_DWORD)v10 )
    {
      v11 = sub_1800A6D5C(v10, 64, (unsigned int)v10, a5);
      if ( v11 >= 0 )
      {
        v12 = (const WCHAR *)*((_QWORD *)a4 + 9);
        v13 = *a5;
        if ( v12 )
        {
          SHUnicodeToAnsi(v12, *a5, v8);
          v14 = v13;
        }
        else
        {
          v14 = 0LL;
        }
        v15 = (const WCHAR *)*((_QWORD *)a4 + 10);
        v16 = &v13[v8];
        *((_QWORD *)a4 + 3) = v14;
        if ( v15 )
          SHUnicodeToAnsi(v15, v16, v9);
        else
          v16 = 0LL;
        *((_QWORD *)a4 + 4) = v16;
      }
    }
  }
  return (unsigned int)v11;
}
