/*
 * XREFs of sub_1804A87F0 @ 0x1804A87F0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801C8AD8 (SHELL32_CDBurn_GetLiveFSDiscInfo_0.c)
 */

__int64 __fastcall sub_1804A87F0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // ecx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 2;
  v5 = *(_DWORD *)(a1 + 32);
  if ( v5 != -1 )
  {
    v7 = 0;
    SHELL32_CDBurn_GetLiveFSDiscInfo_0(v5, 0LL, (__int64)&v7);
    if ( v7 )
      *a4 = 0;
  }
  return 0LL;
}
