/*
 * XREFs of sub_1801EC500 @ 0x1801EC500
 * Callers:
 *     sub_1801F0A60 @ 0x1801F0A60 (sub_1801F0A60.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F9210 @ 0x1801F9210 (sub_1801F9210.c)
 *     sub_1801FD310 @ 0x1801FD310 (sub_1801FD310.c)
 *     sub_1801FD688 @ 0x1801FD688 (sub_1801FD688.c)
 */

__int64 __fastcall sub_1801EC500(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  unsigned __int64 v4; // rsi
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // r14
  int v10; // ebx
  int *v11; // rsi
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  int v15; // [rsp+40h] [rbp-48h]

  v4 = a3;
  if ( a4 != -1 )
  {
    v7 = a1 - 32;
    if ( (unsigned int)sub_1801FD310(a1 - 32) )
    {
      hMem = 0LL;
      v9 = (unsigned int)v4;
      if ( is_mul_ok(v4, 4uLL) && (int)sub_1800A6D5C(v8, 64, 4 * v4, &hMem) >= 0 )
      {
        v10 = 0;
        if ( (_DWORD)v4 )
        {
          v11 = (int *)hMem;
          do
          {
            if ( (int)sub_1801F9210(v7, *a2, &v14) >= 0 )
            {
              if ( v15 != -1 )
              {
                ++v10;
                *v11++ = v15;
              }
              sub_1800DE7B0(&v14);
              v15 = -1;
            }
            ++a2;
            --v9;
          }
          while ( v9 );
          if ( v10 )
            sub_1801FD688(v7, a4, (_DWORD)hMem, v10, 0LL);
        }
        LocalFree(hMem);
      }
    }
  }
  return 0LL;
}
