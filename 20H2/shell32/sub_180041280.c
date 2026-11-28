/*
 * XREFs of sub_180041280 @ 0x180041280
 * Callers:
 *     sub_1800D9FE4 @ 0x1800D9FE4 (sub_1800D9FE4.c)
 * Callees:
 *     sub_1800410B0 @ 0x1800410B0 (sub_1800410B0.c)
 *     sub_180041380 @ 0x180041380 (sub_180041380.c)
 *     sub_18008D228 @ 0x18008D228 (sub_18008D228.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804ED010 @ 0x1804ED010 (sub_1804ED010.c)
 */

__int64 __fastcall sub_180041280(__int64 a1)
{
  HANDLE MutexW; // rax
  int v3; // edi
  unsigned int v4; // ebx
  __int64 **v5; // r14
  __int64 *v6; // rsi
  int v7; // eax
  unsigned int i; // ebx
  int *v9; // rdx
  int v11; // [rsp+20h] [rbp-28h] BYREF

  sub_18008D228();
  MutexW = CreateMutexW(0LL, 0, L"_SHuassist.mtx");
  v3 = 0;
  *(_QWORD *)(a1 + 24) = MutexW;
  if ( !MutexW )
    v3 = -2147467259;
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = &off_1806D3EF0;
    v6 = qword_1806D7EF0;
    while ( v3 >= 0 )
    {
      v7 = sub_180041380(v4, *v5, &qword_1806D7EF0[v4]);
      ++v4;
      v5 += 4;
      v3 = v7;
      if ( v4 >= 9 )
      {
        if ( v7 >= 0 && !byte_1806D3F38 )
        {
          v11 = 0;
          for ( i = 0; i < 9; ++i )
          {
            if ( i != 2 )
            {
              v9 = &v11;
              if ( i )
                v9 = 0LL;
              sub_1800410B0(*v6, v9);
            }
            ++v6;
          }
          if ( v11 )
            sub_1804ED010();
        }
        break;
      }
    }
  }
  GetTickCount();
  return (unsigned int)v3;
}
