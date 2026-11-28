/*
 * XREFs of GetWindowsLocaleData @ 0x18000974C
 * Callers:
 *     MakeLocHashNode @ 0x1800096C0 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleData(int a1)
{
  int v1; // r9d
  int v2; // r8d
  int v4; // eax
  int v5; // edx
  int v6; // ecx
  int v7; // eax

  v1 = 0;
  v2 = (unsigned __int16)word_18023F51C - 1;
  if ( v2 < 0 )
    return 0LL;
  while ( 1 )
  {
    v4 = (v2 + v1) / 2;
    v5 = a1 - *(_DWORD *)(qword_18023F530 + 8LL * v4);
    if ( a1 == *(_DWORD *)(qword_18023F530 + 8LL * v4) )
      break;
    v6 = v4 - 1;
    if ( v5 >= 0 )
      v6 = v2;
    v7 = v4 + 1;
    v2 = v6;
    if ( v5 >= 0 )
      v1 = v7;
    if ( v1 > v6 )
      return 0LL;
  }
  return qword_18023F528 + *(unsigned __int16 *)(qword_18023F530 + 8LL * v4 + 4) * (unsigned __int16)word_18023F520;
}
