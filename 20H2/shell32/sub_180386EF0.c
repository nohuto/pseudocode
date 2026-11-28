/*
 * XREFs of sub_180386EF0 @ 0x180386EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A018 @ 0x18001A018 (sub_18001A018.c)
 *     sub_18001A22C @ 0x18001A22C (sub_18001A22C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802744E8 @ 0x1802744E8 (sub_1802744E8.c)
 *     sub_1802B2F0C @ 0x1802B2F0C (sub_1802B2F0C.c)
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_180385A10 @ 0x180385A10 (sub_180385A10.c)
 *     sub_180386D5C @ 0x180386D5C (sub_180386D5C.c)
 *     sub_18048E61C @ 0x18048E61C (sub_18048E61C.c)
 *     sub_18050EAF4 @ 0x18050EAF4 (sub_18050EAF4.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 */

__int64 __fastcall sub_180386EF0(IDataObject *a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int v6; // ebx
  _DWORD *v7; // rdi
  _DWORD *v8; // rsi
  HGLOBAL *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  LPITEMIDLIST v13; // rax
  LPITEMIDLIST v14; // r14
  LPVOID lpMem[2]; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v17[14]; // [rsp+30h] [rbp-59h] BYREF

  if ( sub_180385A10(a1) )
  {
    lpMem[0] = 0LL;
    v6 = sub_180386D5C(lpMem);
    if ( v6 >= 0 )
    {
      memset(v17, 0, 0x68uLL);
      v7 = lpMem[0];
      v17[1] = hInstance;
      v17[0] = 0x8000000068LL;
      v17[7] = sub_18036ACD0;
      v17[6] = lpMem[0];
      v6 = sub_1802B2F0C((__int64)lpMem[0], lpMem);
      if ( v6 < 0 )
        goto LABEL_24;
      v8 = lpMem[0];
      v9 = (HGLOBAL *)((char *)lpMem[0] + 640);
      v6 = sub_18050EAF4(a1, (char *)lpMem[0] + 640);
      if ( v6 >= 0 )
      {
        v6 = sub_18036AE18((__int64)v7);
        if ( v6 >= 0 )
        {
          if ( v8[164] )
          {
            v17[5] = sub_180386940;
            v10 = 1042LL;
          }
          else
          {
            v17[5] = sub_180386B80;
            if ( v7[325] )
            {
              if ( v7[2] )
                v10 = 1098LL;
              else
                v10 = v7[296] != 0 ? 1048LL : 1044LL;
            }
            else
            {
              v10 = 1041LL;
            }
          }
          v17[2] = v10;
          v11 = sub_18055A8A0(v17);
          v12 = v11;
          if ( v11 )
          {
            if ( a2(v11, a3) )
            {
              v6 = 0;
              if ( !v8[164] )
              {
                v13 = sub_1802744E8(*v9, 0);
                v14 = v13;
                if ( v13 )
                {
                  if ( (unsigned int)sub_18048E61C(v13) )
                    v6 = 2;
                  CoTaskMemFree(v14);
                }
              }
            }
            else
            {
              sub_18055AA1C(v12);
            }
          }
          else
          {
            v6 = -2147024882;
          }
        }
      }
      sub_18001A22C(v8);
      if ( v6 < 0 )
LABEL_24:
        sub_18001A018((__int64)v7);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
