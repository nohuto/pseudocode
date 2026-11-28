/*
 * XREFs of sub_18029BCB0 @ 0x18029BCB0
 * Callers:
 *     sub_180299C78 @ 0x180299C78 (sub_180299C78.c)
 *     sub_180299CCC @ 0x180299CCC (sub_180299CCC.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029BCB0(unsigned int a1, unsigned int a2, __int64 a3, int a4, __int64 a5, _DWORD *a6)
{
  int v9; // edi
  int v10; // ebx
  unsigned int *v11; // r14
  bool v12; // si
  __int64 v13; // rdx
  int v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD v18[4]; // [rsp+48h] [rbp-50h] BYREF

  v9 = 0;
  v10 = 0;
  *a6 = 0;
  if ( a2 > 2 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD *))(*(_QWORD *)a3 + 40LL))(
            a3,
            a1,
            0LL,
            3LL,
            v18);
    if ( v10 >= 0 )
    {
      v11 = v18;
      while ( v9 < 3 )
      {
        v12 = 1;
        v13 = *v11;
        if ( (_DWORD)v13 )
        {
          if ( (_DWORD)v13 != a2 - 1 )
            goto LABEL_13;
          v16 = 0LL;
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a3 + 32LL))(
                  a3,
                  v13,
                  &stru_1805F3BD0,
                  &v16);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v16 + 128LL))(v16, &v15, v17);
            if ( v10 >= 0 )
              v12 = v15 > a4;
          }
          sub_180005630(&v16);
          if ( v12 )
          {
LABEL_13:
            *a6 = v18[v9];
            return (unsigned int)v10;
          }
        }
        ++v9;
        ++v11;
        if ( v10 < 0 )
          return (unsigned int)v10;
      }
    }
  }
  return (unsigned int)v10;
}
