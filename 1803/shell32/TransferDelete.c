/*
 * XREFs of TransferDelete @ 0x1801AFF98
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18028FAA8 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     DragQueryInfo @ 0x180153F70 (DragQueryInfo.c)
 */

__int64 __fastcall TransferDelete(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int16 v6; // ax
  __int16 v7; // bx
  __int16 v8; // cx
  void *v9; // rsi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+24h] [rbp-5Ch]
  __int128 pv; // [rsp+2Ch] [rbp-54h]
  int v15; // [rsp+3Ch] [rbp-44h]
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int16 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+64h] [rbp-1Ch]
  __int64 v22; // [rsp+6Ch] [rbp-14h]
  int v23; // [rsp+74h] [rbp-Ch]

  v12 = 32;
  v13 = 0LL;
  pv = 0uLL;
  v5 = -2147024882;
  v15 = 0;
  if ( (unsigned int)DragQueryInfo(a2, (__int64)&v12) )
  {
    if ( (a3 & 2) != 0 )
    {
      v6 = 1108;
    }
    else
    {
      v7 = 0;
      if ( (a3 & 4) == 0 && GetKeyState(16) >= 0 )
        v7 = 64;
      v8 = v7 | 0x4000;
      if ( (a3 & 8) == 0 )
        v8 = v7;
      v6 = v8;
      if ( (a3 & 1) == 0 )
        v6 = v8 | 0x10;
    }
    v16 = a1;
    v9 = *(void **)((char *)&pv + 4);
    v20 = v6;
    v17 = 3;
    v18 = *(_QWORD *)((char *)&pv + 4);
    v19 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0;
    v10 = SHFileOperationWithAdditionalFlags(&v16, 0LL, (a3 >> 1) & 8);
    v5 = v10;
    if ( v10 )
    {
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
    }
    else if ( (_DWORD)v21 )
    {
      v5 = -2147023673;
    }
    CoTaskMemFree(v9);
  }
  return v5;
}
