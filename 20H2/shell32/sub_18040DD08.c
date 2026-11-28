/*
 * XREFs of sub_18040DD08 @ 0x18040DD08
 * Callers:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18040DD08(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rax
  BOOL v8; // ebx
  unsigned int v9; // edi
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 272);
  v8 = 1;
  if ( a2 )
  {
    if ( v4 )
    {
      if ( a4 == *(_DWORD *)(a1 + 280) )
      {
        v8 = 0;
        if ( a4 )
        {
          v9 = 0;
          do
          {
            if ( v9 >= a3 )
              break;
            v8 = 1;
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v9, &v12) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 272) + 64LL))(
                     *(_QWORD *)(a1 + 272),
                     v9,
                     &v11) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v12 + 56LL))(
                       v12,
                       v11,
                       0x80000000LL,
                       &v13) >= 0 )
                  v8 = v13 != 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            ++v9;
          }
          while ( !v8 );
        }
      }
    }
  }
  else if ( !v4 && a4 == *(_DWORD *)(a1 + 280) )
  {
    return a3 != *(_DWORD *)(a1 + 284);
  }
  return v8;
}
