/*
 * XREFs of sub_180561538 @ 0x180561538
 * Callers:
 *     sub_180561ACC @ 0x180561ACC (sub_180561ACC.c)
 * Callees:
 *     sub_180561430 @ 0x180561430 (sub_180561430.c)
 */

__int64 __fastcall sub_180561538(__int64 a1, __int64 a2, _DWORD *a3)
{
  DWORD v5; // eax
  __int64 v6; // rdi
  DWORD LastError; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11[4]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v11[0] = 0LL;
  v5 = sub_180561430(a1, a2, (__int64)a3, &v10, &v12, v11);
  v6 = v11[0];
  LastError = v5;
  if ( !v5 )
  {
    v8 = v11[0];
    *(_WORD *)(v11[0] + 2 * ((unsigned __int64)v12 >> 1) - 2) = 0;
    *a3 = 48;
    if ( !(unsigned int)DevObjOpenDeviceInfo(a1, v8, 0LL, 0LL, a3) )
      LastError = GetLastError();
  }
  o_free(v6);
  return LastError;
}
