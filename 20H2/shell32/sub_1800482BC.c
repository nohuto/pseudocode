/*
 * XREFs of sub_1800482BC @ 0x1800482BC
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 * Callees:
 *     sub_180048348 @ 0x180048348 (sub_180048348.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1800482BC(_QWORD *lpMem, int a2)
{
  int *v2; // rax
  int v5; // edi
  unsigned int v6; // ebx
  _DWORD *v7; // rax

  v2 = (int *)lpMem[1];
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
  {
LABEL_6:
    v7 = 0LL;
    v6 = -1;
  }
  else
  {
    while ( 1 )
    {
      v7 = (_DWORD *)sub_1800A0920(lpMem[1], v6);
      if ( v7[5] == a2 )
        break;
      if ( (int)++v6 >= v5 )
        goto LABEL_6;
    }
  }
  if ( v6 == -1 )
    return 0LL;
  if ( *v7 != 3 )
    sub_180048348(lpMem);
  return 1LL;
}
