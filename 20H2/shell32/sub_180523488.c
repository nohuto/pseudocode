/*
 * XREFs of sub_180523488 @ 0x180523488
 * Callers:
 *     sub_18023FD70 @ 0x18023FD70 (sub_18023FD70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0080 @ 0x1801C0080 (sub_1801C0080.c)
 *     sub_1805236FC @ 0x1805236FC (sub_1805236FC.c)
 */

__int64 __fastcall sub_180523488(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v5; // r15d
  __int64 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  BYTE *pData; // xmm1_8
  __int64 v12; // [rsp+20h] [rbp-59h] BYREF
  __int64 v13; // [rsp+28h] [rbp-51h] BYREF
  __int64 v14; // [rsp+30h] [rbp-49h] BYREF
  int v15; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT v16; // [rsp+40h] [rbp-39h] BYREF
  __int128 v17; // [rsp+58h] [rbp-21h]
  __int128 v18; // [rsp+70h] [rbp-9h] BYREF
  int v19; // [rsp+80h] [rbp+7h]
  PROPVARIANT pvar; // [rsp+88h] [rbp+Fh] BYREF

  if ( a3 )
  {
    *(_OWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v12);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 64LL))(v12, &v15);
    if ( v4 >= 0 )
    {
      if ( v15 == 3 )
      {
        v4 = sub_1805236FC(v12, 0LL, a3);
      }
      else if ( v15 == 1 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v12 + 72LL))(
               v12,
               &stru_18060E100,
               &v14);
        if ( v4 >= 0 )
        {
          v5 = 0;
          memset(&v16, 0, sizeof(v16));
          v17 = *(_OWORD *)&xmmword_1805F61D8;
          v6 = 0LL;
          v7 = 0LL;
          do
          {
            if ( (int)sub_1801C0080(v14, (__int64)&stru_1805FABD0, &v13) < 0 )
              break;
            v4 = sub_1805236FC(v13, &v18, &pvar);
            if ( v4 >= 0 )
            {
              if ( v5 )
                goto LABEL_20;
              v8 = v7;
              if ( !v7 )
                v8 = v6;
              if ( v8 )
              {
LABEL_20:
                if ( v5 != v19 )
                  goto LABEL_21;
                v9 = v7 - v18;
                if ( v7 == (_QWORD)v18 )
                  v9 = v6 - *((_QWORD *)&v18 + 1);
                if ( v9 )
LABEL_21:
                  v4 = -2147467259;
              }
              else
              {
                v5 = v19;
                v17 = v18;
                v6 = *((_QWORD *)&v18 + 1);
                v7 = v18;
                v16 = pvar;
                memset(&pvar, 0, sizeof(pvar));
              }
              PropVariantClear(&pvar);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          while ( v4 >= 0 );
          if ( !v5 )
          {
            if ( !v7 )
              v7 = v6;
            if ( !v7 )
              v4 = -2147467259;
          }
          if ( v4 >= 0 && a3 )
          {
            pData = v16.bstrblobVal.pData;
            *(_OWORD *)a3 = *(_OWORD *)&v16.vt;
            v16.bstrblobVal.pData = 0LL;
            *(_QWORD *)(a3 + 16) = pData;
            *(_OWORD *)&v16.vt = 0LL;
          }
          PropVariantClear(&v16);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      else
      {
        v4 = -2147467259;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v4;
}
