/*
 * XREFs of sub_1803047F0 @ 0x1803047F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300D80 @ 0x180300D80 (sub_180300D80.c)
 *     sub_180310220 @ 0x180310220 (sub_180310220.c)
 *     sub_1803102C8 @ 0x1803102C8 (sub_1803102C8.c)
 *     sub_18031036C @ 0x18031036C (sub_18031036C.c)
 */

__int64 __fastcall sub_1803047F0(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v6; // edi
  __int64 (__fastcall ****v7)(_QWORD, __int64); // rax
  __int64 v8; // rcx
  __int64 (__fastcall ****v9)(_QWORD, __int64); // rbx
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // eax
  __int64 (__fastcall ****v15)(_QWORD, __int64); // [rsp+20h] [rbp-38h] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v16);
  if ( v6 >= 0 )
  {
    v7 = (__int64 (__fastcall ****)(_QWORD, __int64))sub_1801119B0(0x20uLL);
    v15 = v7;
    v9 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v7[2] = 0LL;
      v7[3] = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    v15 = v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
    v6 = -2147467259;
    v10 = a2 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
            goto LABEL_18;
          goto LABEL_11;
        }
      }
      if ( !v16[0] )
      {
LABEL_11:
        v13 = sub_18031036C(v8, v9);
        goto LABEL_16;
      }
      v13 = sub_1803102C8(v8, v9);
    }
    else
    {
      v13 = sub_180310220(v8, v9);
    }
LABEL_16:
    v6 = v13;
    if ( v13 >= 0 )
    {
      *a4 = v9;
      return (unsigned int)v6;
    }
LABEL_18:
    sub_180300D80(&v15);
  }
  return (unsigned int)v6;
}
