/*
 * XREFs of SHCreateStdEnumFmtEtcEx @ 0x18019126C
 * Callers:
 *     ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x18020DA60 (-EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHCreateStdEnumFmtEtc @ 0x1801911B0 (SHCreateStdEnumFmtEtc.c)
 */

__int64 __fastcall SHCreateStdEnumFmtEtcEx(size_t Count, FORMATETC *a2, __int64 a3, IEnumFORMATETC **a4)
{
  FORMATETC *v4; // rdi
  unsigned int v5; // ebp
  UINT v6; // esi
  IEnumFORMATETC **v7; // r14
  FORMATETC *v8; // r13
  HRESULT v9; // ebx
  unsigned int v10; // r15d
  _DWORD *v11; // r12
  UINT i; // r14d
  __int64 v13; // rax
  FORMATETC *v14; // rcx
  _DWORD *v15; // rdx
  unsigned __int64 v16; // rax
  FORMATETC *v17; // rax
  LPVOID *p_ptd; // r13
  __int64 v19; // rbp
  FORMATETC *v20; // r12
  FORMATETC *v21; // rcx
  __int64 v22; // r8
  _DWORD *v23; // rdx
  __int64 v24; // rax
  unsigned int v26; // [rsp+30h] [rbp-A8h]
  _DWORD *v27; // [rsp+38h] [rbp-A0h]
  __int64 v30; // [rsp+50h] [rbp-88h] BYREF
  __int16 v31; // [rsp+58h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-78h]
  char v33[8]; // [rsp+78h] [rbp-60h] BYREF

  v4 = 0LL;
  v5 = Count;
  v6 = 0;
  v7 = a4;
  v26 = Count;
  v8 = a2;
  if ( a3 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 1LL, &v30);
    if ( v9 < 0 )
      goto LABEL_36;
    v10 = v5;
    v27 = calloc(v5, 4uLL);
    v11 = v27;
    if ( !v27 )
      return (unsigned int)-2147024882;
    for ( i = 0; ; ++i )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, char *))(*(_QWORD *)v30 + 24LL))(
              v30,
              1LL,
              &v31,
              v33);
      if ( (_DWORD)v13 )
        break;
      if ( v5 )
      {
        v14 = v8;
        v15 = v27;
        while ( *v15 || v14->cfFormat != v31 )
        {
          v13 = (unsigned int)(v13 + 1);
          ++v15;
          ++v14;
          if ( (unsigned int)v13 >= v5 )
            goto LABEL_14;
        }
        v27[v13] = 1;
        --v10;
      }
LABEL_14:
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 40LL))(v30);
    v6 = i + v10;
    if ( i + v10 < v10 )
    {
      v6 = -1;
    }
    else
    {
      v16 = 32LL * v6;
      if ( v16 <= 0xFFFFFFFF )
      {
        v9 = 0;
        v17 = (FORMATETC *)LocalAlloc(0x40u, (unsigned int)v16);
        v4 = v17;
        if ( v17 )
        {
          if ( i )
          {
            p_ptd = (LPVOID *)&v17->ptd;
            v19 = i;
            v20 = v17;
            do
            {
              (*(void (__fastcall **)(__int64, __int64, FORMATETC *, char *))(*(_QWORD *)v30 + 24LL))(
                v30,
                1LL,
                v20,
                v33);
              CoTaskMemFree(*p_ptd);
              *p_ptd = 0LL;
              ++v20;
              p_ptd += 4;
              --v19;
            }
            while ( v19 );
            v5 = v26;
            v11 = v27;
            v8 = a2;
          }
          if ( v10 && v5 )
          {
            v21 = v8;
            v22 = v5;
            v23 = v11;
            do
            {
              if ( !*v23 && i <= v6 )
              {
                v24 = i++;
                *(_OWORD *)&v4[v24].cfFormat = *(_OWORD *)&v21->cfFormat;
                *(_OWORD *)&v4[v24].dwAspect = *(_OWORD *)&v21->dwAspect;
              }
              ++v23;
              ++v21;
              --v22;
            }
            while ( v22 );
          }
        }
        else
        {
          v9 = -2147024882;
        }
        goto LABEL_33;
      }
    }
    v9 = -2147024362;
LABEL_33:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    free(v11);
    v7 = a4;
    goto LABEL_35;
  }
  v9 = -2147467259;
LABEL_35:
  if ( v9 >= 0 )
  {
LABEL_40:
    v9 = SHCreateStdEnumFmtEtc(v6, v4, v7);
    if ( v4 != v8 )
      LocalFree(v4);
    return (unsigned int)v9;
  }
LABEL_36:
  if ( v9 != -2147024882 && v9 != -2147024362 )
  {
    v9 = 0;
    v4 = v8;
    v6 = v5;
  }
  if ( v9 >= 0 )
    goto LABEL_40;
  return (unsigned int)v9;
}
