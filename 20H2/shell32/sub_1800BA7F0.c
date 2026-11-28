/*
 * XREFs of sub_1800BA7F0 @ 0x1800BA7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1800BA964 @ 0x1800BA964 (sub_1800BA964.c)
 *     sub_1800BC800 @ 0x1800BC800 (sub_1800BC800.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BA7F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rbx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v12; // r8
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    sub_1800BA964(&v13);
    v6 = v13;
    if ( v13 )
    {
      *a3 = 0LL;
      if ( sub_18004E450(a2, &iid) )
      {
        *a3 = v6;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v5 = 0;
        goto LABEL_9;
      }
      if ( sub_18004E450(v7, dword_1805FBE28) )
      {
        *a3 = v6;
        v5 = 0;
        v10 = v6;
        goto LABEL_8;
      }
      if ( !sub_18004E450(v8, dword_1805FBE18) )
      {
        if ( !sub_18004E450(v9, &stru_18060DAB0) )
        {
          v5 = -2147467262;
          v10 = 0LL;
LABEL_7:
          if ( v5 < 0 )
          {
LABEL_9:
            sub_1800BC800(v6);
            return (unsigned int)v5;
          }
LABEL_8:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          goto LABEL_9;
        }
        v10 = v12 + 8;
      }
      *a3 = v10;
      v5 = 0;
      goto LABEL_7;
    }
  }
  return (unsigned int)v5;
}
