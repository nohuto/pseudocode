/*
 * XREFs of sub_1801C1174 @ 0x1801C1174
 * Callers:
 *     sub_1801C1310 @ 0x1801C1310 (sub_1801C1310.c)
 *     sub_1801C13F4 @ 0x1801C13F4 (sub_1801C13F4.c)
 *     sub_1801C2190 @ 0x1801C2190 (sub_1801C2190.c)
 *     sub_1801C2810 @ 0x1801C2810 (sub_1801C2810.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801C1174(__int64 a1, LPARAM a2, __int64 a3, int *a4)
{
  int v8; // edi
  int v9; // r12d
  int v10; // ebp
  bool v11; // cc
  HWND v12; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  int v15; // eax
  __int128 v16; // xmm0
  LPARAM lParam[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v19; // [rsp+30h] [rbp-68h]

  v8 = -2147467259;
  v9 = 0;
  v10 = 1;
  v11 = *(_DWORD *)(a1 + 136) <= 1u;
  v12 = *(HWND *)(a1 + 120);
  if ( v11 )
  {
    if ( v12 )
    {
      v15 = SendMessageW(v12, 0x1001u, 0LL, a2);
      if ( !v15 )
      {
        v8 = 0;
LABEL_23:
        if ( a3 )
        {
          if ( *(_DWORD *)(a1 + 96) || !*(_DWORD *)(a1 + 332) )
            v16 = *(_OWORD *)a2;
          else
            v16 = *(_OWORD *)(a1 + 352);
          *(_OWORD *)a3 = v16;
        }
        goto LABEL_29;
      }
      if ( v15 != 1 )
        v10 = -2147467259;
      v8 = v10;
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 328) )
        goto LABEL_29;
      v8 = 0;
      *(_OWORD *)a2 = *(_OWORD *)(a1 + 336);
    }
    if ( v8 < 0 )
      goto LABEL_29;
    goto LABEL_23;
  }
  *(_OWORD *)lParam = 0LL;
  v19 = 0LL;
  if ( v12 )
  {
    if ( !SendMessageW(v12, 0x1005u, 0LL, (LPARAM)lParam) )
      goto LABEL_29;
    v13 = v19;
    v14 = *(_OWORD *)lParam;
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 328) )
      goto LABEL_29;
    v14 = *(_OWORD *)(a1 + 336);
    v13 = *(_OWORD *)((*(_DWORD *)(a1 + 332) != 0 ? 0x10 : 0) + a1 + 336);
  }
  *(_OWORD *)a2 = v14;
  if ( *(_DWORD *)(a1 + 96) || *(_DWORD *)(a1 + 136) > 1u )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    v9 = 1;
  }
  v8 = 0;
  if ( a3 )
  {
    *(_OWORD *)a3 = v13;
    if ( *(_DWORD *)(a1 + 96) || *(_DWORD *)(a1 + 136) > 1u )
    {
      *(_DWORD *)(a3 + 8) = 3866647;
      *(_DWORD *)(a3 + 12) = 65470523;
    }
  }
LABEL_29:
  if ( a4 )
    *a4 = v9;
  return (unsigned int)v8;
}
