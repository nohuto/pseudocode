/*
 * XREFs of sub_180048160 @ 0x180048160
 * Callers:
 *     sub_180048348 @ 0x180048348 (sub_180048348.c)
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     sub_1800A2280 @ 0x1800A2280 (sub_1800A2280.c)
 *     ResultCallBack @ 0x1800A9F00 (ResultCallBack.c)
 * Callees:
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 */

_DWORD *__fastcall sub_180048160(_QWORD *lpMem, int a2)
{
  int *v2; // rax
  int v5; // esi
  unsigned int v6; // edi
  _DWORD *result; // rax
  void *v8; // rcx
  _DWORD *v9; // rax

  v2 = (int *)lpMem[1];
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
  {
LABEL_6:
    result = 0LL;
    v6 = -1;
  }
  else
  {
    while ( 1 )
    {
      result = (_DWORD *)sub_1800A0920(lpMem[1], v6);
      if ( result[5] == a2 )
        break;
      if ( (int)++v6 >= v5 )
        goto LABEL_6;
    }
  }
  if ( v6 != -1 )
  {
    if ( *result != 3 )
      --*((_DWORD *)lpMem + 1);
    sub_1800AA5A0(lpMem[1], v6);
    v8 = (void *)lpMem[6];
    if ( v8 )
    {
      v9 = (_DWORD *)lpMem[1];
      if ( v9 )
        LODWORD(v9) = *v9;
      if ( !(_DWORD)v9 )
        SetEvent(v8);
    }
    return (_DWORD *)sub_180048220(lpMem);
  }
  return result;
}
