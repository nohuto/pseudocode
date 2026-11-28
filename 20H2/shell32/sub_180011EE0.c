/*
 * XREFs of sub_180011EE0 @ 0x180011EE0
 * Callers:
 *     sub_180011E50 @ 0x180011E50 (sub_180011E50.c)
 * Callees:
 *     sub_180011F88 @ 0x180011F88 (sub_180011F88.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180011EE0(char a1, __int64 a2, unsigned int a3, unsigned int a4, char *a5)
{
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rdi
  __int64 v16; // rbx

  v9 = 0;
  memset(a5, 0, 8LL * a4);
  v10 = 0;
  v11 = 0LL;
  do
  {
    if ( (unsigned int)v11 >= a4 )
      break;
    if ( (_DWORD)v11 )
      v12 = (unsigned __int64)a3 >> 16;
    else
      v12 = (unsigned __int16)a3;
    v13 = (unsigned __int16)v12;
    LOBYTE(v12) = a1;
    v10 = sub_180011F88(v12, a2, v13, &a5[8 * v11]);
    if ( v10 >= 0 )
      ++v9;
    v11 = (unsigned int)(v11 + 1);
  }
  while ( v10 >= 0 );
  if ( v10 < 0 )
  {
    v15 = v9;
    if ( v9 > 0 )
    {
      v16 = 0LL;
      do
      {
        DestroyIcon(*(HICON *)&a5[8 * v16]);
        *(_QWORD *)&a5[8 * v16++] = 0LL;
      }
      while ( v16 < v15 );
    }
    return 0;
  }
  return (unsigned int)v9;
}
