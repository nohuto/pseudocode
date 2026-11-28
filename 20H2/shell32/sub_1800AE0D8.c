/*
 * XREFs of sub_1800AE0D8 @ 0x1800AE0D8
 * Callers:
 *     sub_1800AE074 @ 0x1800AE074 (sub_1800AE074.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AE190 @ 0x1800AE190 (sub_1800AE190.c)
 *     sub_18026D52C @ 0x18026D52C (sub_18026D52C.c)
 *     sub_18026DA94 @ 0x18026DA94 (sub_18026DA94.c)
 */

__int64 sub_1800AE0D8()
{
  _QWORD *v0; // rsi
  unsigned int v1; // ebx
  int v2; // ebp
  unsigned int v3; // edi
  int *v4; // rax
  int v5; // r14d
  int i; // r15d
  bool v7; // zf
  unsigned int v8; // eax
  int v10; // edx
  int v11; // edi
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // edx
  int v17; // r9d

  v0 = qword_1806D71A8;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = (int *)*((_QWORD *)qword_1806D71A8 + 5);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  for ( i = 0; i < v5; v3 = v8 )
  {
    v7 = (*(_BYTE *)sub_1800A0920(v0[5], i) & 3) == 0;
    v8 = v3 + 1;
    if ( v7 )
      v8 = v3;
    ++i;
  }
  if ( (signed int)v3 > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v2 = sub_18026DA94(v0, 0LL, v3);
    v10 = 7 * *(_DWORD *)Global_WindowsStorage_MaxIcons() / 10;
    if ( (int)(v3 - v2) > v10 )
      v2 += sub_18026DA94(v0, 1LL, v3 - v2 - v10);
    if ( (signed int)(v3 - v2) > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
    {
      v11 = 0;
      v12 = 0LL;
      do
      {
        Global_WindowsStorage_MaxIcons();
        v15 = Global_WindowsStorage_Untyped_rgshil(v14, v13);
        sub_18026D52C((_DWORD)v0, v16, *(_QWORD *)(v12 + v15), v17, v11++);
        v12 += 8LL;
      }
      while ( v11 < 6 );
    }
  }
  sub_1800AE190(v0, v0 + 1);
  sub_1800AE190(v0, v0 + 3);
  LOBYTE(v1) = v2 > 0;
  return v1;
}
