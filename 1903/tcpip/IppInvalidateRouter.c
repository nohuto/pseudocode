/*
 * XREFs of IppInvalidateRouter @ 0x1C018547C
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C00B807C (IppDeleteUnicastRoute.c)
 */

__int64 __fastcall IppInvalidateRouter(__int64 a1)
{
  __int64 v2; // rbp
  __int64 result; // rax
  int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // [rsp+28h] [rbp-60h]
  _BYTE v8[72]; // [rsp+40h] [rbp-48h] BYREF
  int v9; // [rsp+90h] [rbp+8h] BYREF
  __int64 v10; // [rsp+98h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(a1 + 8);
  memset(v8, 0, 24);
  v9 = 1;
  do
  {
    LOWORD(v7) = 0;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _BYTE *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
               *(_QWORD *)(v2 + 512),
               0LL,
               0LL,
               v8,
               0LL,
               v7,
               &v9,
               &v10);
    v4 = result;
    if ( !v9 )
      break;
    v5 = v10;
    if ( v10 )
    {
      do
      {
        v6 = *(_QWORD *)(v5 + 8) - 8LL;
        result = PtGetData(v5);
        if ( result == v6 )
          v6 = 0LL;
        if ( *(_DWORD *)(v5 + 40) == 3 && *(_QWORD *)(v5 + 144) == a1 )
          result = IppDeleteUnicastRoute(v2, v5);
        v5 = v6;
      }
      while ( v6 );
    }
  }
  while ( v4 != -1073741197 );
  return result;
}
