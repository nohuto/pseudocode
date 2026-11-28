/*
 * XREFs of sub_1804EFD9C @ 0x1804EFD9C
 * Callers:
 *     sub_1804EFA70 @ 0x1804EFA70 (sub_1804EFA70.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 *     sub_18002EC44 @ 0x18002EC44 (sub_18002EC44.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804EF0F0 @ 0x1804EF0F0 (sub_1804EF0F0.c)
 *     sub_1804F0164 @ 0x1804F0164 (sub_1804F0164.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804EFD9C(__int64 a1)
{
  int v2; // ebx
  _QWORD *v3; // rax
  char v4; // r12
  unsigned int v5; // r15d
  unsigned int v6; // esi
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // r8
  bool v10; // di
  unsigned int i; // esi
  int *v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  PCNZWCH lpString2; // [rsp+38h] [rbp-48h] BYREF
  PCNZWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  IID v22; // [rsp+60h] [rbp-20h] BYREF

  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = sub_1800A86B0(10);
    *(_QWORD *)(a1 + 16) = v3;
    if ( !v3 )
      return (unsigned int)-2147024882;
    ppv = 0LL;
    v2 = SHGetKnownFolderItem_0(&stru_1805FEB88, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &ppv);
    if ( v2 >= 0 )
    {
      v20 = 0LL;
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_18064EFF0,
             &stru_18060E398,
             &v20);
      if ( v2 >= 0 )
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v6 = v5;
            if ( v4 )
              goto LABEL_41;
            v19 = 0LL;
            v7 = 0LL;
            v16 = 0LL;
            v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)v20 + 24LL))(v20, 1LL, &v19);
            v2 = v8;
            if ( !v8 )
              break;
            if ( v8 != 1 )
              goto LABEL_22;
            v2 = sub_1804F0164(0LL, &v16);
            if ( v2 >= 0 )
            {
              v4 = 1;
LABEL_21:
              v7 = v16;
LABEL_22:
              if ( v2 >= 0 && v7 )
              {
                if ( v4 )
                {
                  v2 = -2147024882;
                  if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 16), 0x7FFFFFFF, v7) != -1 )
                    v2 = 0;
                }
                else
                {
                  v2 = sub_1804EF0F0(v7 + 16, 0LL, (char *)&lpString1);
                  if ( v2 >= 0 )
                  {
                    for ( i = 0; ; ++i )
                    {
                      v12 = *(int **)(a1 + 16);
                      v13 = v12 ? *v12 : 0;
                      if ( i >= v13 )
                        break;
                      v14 = sub_1800A7B40(v12, i);
                      v2 = sub_1804EF0F0(v14 + 16, 0LL, (char *)&lpString2);
                      if ( v2 < 0 )
                        goto LABEL_37;
                      if ( CompareStringW(0x400u, 9u, lpString1, -1, lpString2, -1) == 1 )
                      {
                        CoTaskMemFree((LPVOID)lpString2);
                        v12 = *(int **)(a1 + 16);
                        break;
                      }
                      CoTaskMemFree((LPVOID)lpString2);
                    }
                    v2 = -2147024882;
                    if ( (unsigned int)sub_18009ED20((__int64)v12, i, v7) != -1 )
                      v2 = 0;
LABEL_37:
                    CoTaskMemFree((LPVOID)lpString1);
                  }
                }
              }
            }
LABEL_40:
            sub_180005630((__int64 *)&v19);
            if ( v2 < 0 )
              goto LABEL_41;
          }
          v10 = (int)sub_18002EC44((__int64)v19, &v22, v9) >= 0;
          if ( !(unsigned int)sub_18000B460(v19) )
            goto LABEL_40;
          if ( v10 || v5 < 0x2D )
          {
            v2 = sub_1804F0164(v19, &v16);
            if ( v2 >= 0 )
            {
              ++v5;
              if ( v10 )
                v5 = v6;
              goto LABEL_21;
            }
            goto LABEL_40;
          }
          sub_180005630((__int64 *)&v19);
        }
      }
LABEL_41:
      sub_1800E2310(&v20);
    }
    sub_180005630((__int64 *)&ppv);
    return (unsigned int)v2;
  }
  return 0;
}
