/*
 * XREFs of sub_1803899A0 @ 0x1803899A0
 * Callers:
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     sub_1800F9700 @ 0x1800F9700 (sub_1800F9700.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803899A0(__int64 a1, unsigned int **a2, int a3)
{
  int i; // esi
  unsigned int *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rbp
  int **v11; // rcx
  int v12; // ebx
  int j; // edi
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  _BYTE v17[4]; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+24h] [rbp-34h]

  for ( i = 0; ; ++i )
  {
    v7 = *a2;
    result = *a2 ? *v7 : 0LL;
    if ( i >= (int)result )
      break;
    v9 = sub_1800A0920((__int64)v7, i);
    v10 = v9;
    if ( v9 && (v11 = *(int ***)(v9 + 528)) != 0LL && *v11 )
      v12 = **v11;
    else
      v12 = 0;
    for ( j = 0; j < v12; ++j )
    {
      v14 = sub_1800A0920(**(_QWORD **)(v10 + 528), j);
      if ( v14 )
      {
        if ( *(_DWORD *)(v14 + 68) == a3 )
        {
          v15 = *(_QWORD *)(a1 + 40);
          if ( v15 )
          {
            v16 = sub_1800F9700(v15, v14);
            if ( v16 >= 0 )
            {
              v17[0] = 0;
              v18 = v16;
              sub_1800E067C((__int64 *)(a1 + 80), v17);
            }
          }
        }
      }
    }
  }
  return result;
}
