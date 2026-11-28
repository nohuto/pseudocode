/*
 * XREFs of sub_18051D45C @ 0x18051D45C
 * Callers:
 *     sub_18051CB34 @ 0x18051CB34 (sub_18051CB34.c)
 *     sub_18051CDDC @ 0x18051CDDC (sub_18051CDDC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18051D45C(const WCHAR *a1, LPVOID *a2, _DWORD *a3)
{
  unsigned __int64 v4; // r9
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h]
  char *pData; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h]
  int v12; // [rsp+48h] [rbp-8h]

  *a2 = 0LL;
  v4 = -1LL;
  *a3 = 0;
  pData = 0LL;
  v10 = 0;
  pv = 0LL;
  v12 = 0;
  do
    ++v4;
  while ( a1[v4] );
  v6 = sub_180062A10((__int64)a1, (__int64)a2, a1, v4, v8, &pData);
  if ( v6 >= 0 )
  {
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)ShellHookProc, &pData, 0x208u, (LPTHREAD_START_ROUTINE)sub_18051D430)
      || (v6 = sub_180036360(), v6 >= 0) )
    {
      v6 = v10;
      if ( v10 >= 0 )
      {
        *a2 = pv;
        *a3 = v12;
        pv = 0LL;
      }
    }
  }
  CoTaskMemFree(pData);
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
