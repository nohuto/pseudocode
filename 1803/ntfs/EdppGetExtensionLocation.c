/*
 * XREFs of EdppGetExtensionLocation @ 0x1C0228054
 * Callers:
 *     EdppIsExcludedName @ 0x1C022810C (EdppIsExcludedName.c)
 * Callees:
 *     <none>
 */

char __fastcall EdppGetExtensionLocation(__int64 a1, _WORD *a2, _QWORD *a3, _DWORD *a4)
{
  unsigned __int64 v6; // r9
  _WORD *v7; // rcx
  _WORD *v8; // r8
  __int16 v9; // ax
  _WORD *v10; // rax
  char result; // al

  if ( !*(_WORD *)a1 )
    return 0;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = a2 - 1;
  v8 = 0LL;
  if ( (unsigned __int64)(a2 - 1) < v6 )
    return 0;
  do
  {
    v9 = *v7;
    if ( *v7 == 46 )
    {
      v10 = v7;
      if ( v8 )
        v10 = v8;
      v8 = v10;
    }
    else if ( v9 == 58 )
    {
      a2 = v7;
      v8 = 0LL;
    }
    else if ( v9 == 92 )
    {
      break;
    }
    --v7;
  }
  while ( (unsigned __int64)v7 >= v6 );
  if ( !v8 )
    return 0;
  *a3 = v8 + 1;
  result = 1;
  *a4 = a2 - (v8 + 1);
  return result;
}
