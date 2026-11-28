/*
 * XREFs of sub_180110780 @ 0x180110780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_180110868 @ 0x180110868 (sub_180110868.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180110780(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // ebx
  int *v9; // rcx
  int v11; // edi
  _QWORD *v12; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-48h] BYREF

  v8 = sub_180110868(a1, 1LL);
  if ( v8 >= 0 )
  {
    v9 = *(int **)(a1 + 32);
    if ( !v9 )
    {
      v9 = sub_180069C30(16, 4);
      *(_QWORD *)(a1 + 32) = v9;
      if ( !v9 )
        v8 = -2147024882;
    }
    if ( v8 >= 0 )
    {
      if ( a4 )
      {
        v13[0] = a2;
        v13[1] = a3;
        v8 = -2147024882;
        if ( (int)sub_1800A25B0((__int64)v9, 0x7FFFFFFF, v13) >= 0 )
          v8 = 0;
      }
      else
      {
        v8 = -2147024894;
        if ( v9 )
          v11 = *v9;
        else
          v11 = 0;
        while ( --v11 >= 0 )
        {
          v12 = (_QWORD *)sub_1800A0920(*(_QWORD *)(a1 + 32), v11);
          if ( v12 && *v12 == a2 && v12[1] == a3 )
          {
            *v12 = 0LL;
            sub_1800AA5A0(*(int **)(a1 + 32), v11);
            v8 = 0;
            break;
          }
        }
      }
    }
    ReleaseMutex(*(HANDLE *)(a1 + 24));
  }
  return (unsigned int)v8;
}
