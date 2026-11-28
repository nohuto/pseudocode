/*
 * XREFs of sub_18041F220 @ 0x18041F220
 * Callers:
 *     sub_18041F568 @ 0x18041F568 (sub_18041F568.c)
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C4B98 @ 0x1801C4B98 (sub_1801C4B98.c)
 *     sub_18041F150 @ 0x18041F150 (sub_18041F150.c)
 */

__int64 __fastcall sub_18041F220(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  char **v6; // rbp
  unsigned int v7; // ecx
  unsigned int i; // edi
  __int64 v9; // rdx
  const WCHAR *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-78h]
  unsigned int v16; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17[6]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v16);
  if ( v5 >= 0 )
  {
    v6 = (char **)sub_180040F50(saturated_mul(v16, 0x10uLL));
    if ( v6 )
    {
      v7 = v16;
      for ( i = 0; i < v16; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, i, v17) >= 0 )
        {
          v10 = (const WCHAR *)v17[2];
          v11 = (__int64)&v6[2 * i];
          *(_DWORD *)(v11 + 8) = i;
          if ( v10 )
          {
            v12 = -1LL;
            do
              ++v12;
            while ( v10[v12] );
            sub_180062A10(v11, v9, v10, v12, v15, &v6[2 * i]);
          }
          sub_1801C4B98(v17);
        }
        v7 = v16;
      }
      v13 = sub_18041F150(v7, (__int64)v6, a2);
      v16 = i;
      v5 = v13;
      if ( i )
      {
        do
          CoTaskMemFree(v6[2 * v4++]);
        while ( v4 < v16 );
      }
      sub_1800687A0(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
