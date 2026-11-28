/*
 * XREFs of SHCreateStdEnumFmtEtcEx @ 0x18014F960
 * Callers:
 *     ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1801C3340 (-EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHCreateStdEnumFmtEtc @ 0x18014F8A0 (SHCreateStdEnumFmtEtc.c)
 */

__int64 __fastcall SHCreateStdEnumFmtEtcEx(size_t Count, FORMATETC *a2, __int64 a3, IEnumFORMATETC **a4)
{
  FORMATETC *v4; // rdi
  unsigned int v5; // r14d
  UINT v6; // ebp
  IEnumFORMATETC **v7; // rsi
  FORMATETC *v8; // r13
  HRESULT v9; // ebx
  unsigned int v10; // r15d
  _DWORD *v11; // r12
  UINT i; // esi
  __int64 v13; // rax
  FORMATETC *v14; // rcx
  _DWORD *v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // ecx
  unsigned __int64 v20; // rax
  FORMATETC *v21; // rax
  LPVOID *p_ptd; // r13
  __int64 v23; // r14
  FORMATETC *v24; // r12
  FORMATETC *v25; // rcx
  __int64 v26; // rax
  unsigned int v28; // [rsp+30h] [rbp-A8h]
  _DWORD *v29; // [rsp+38h] [rbp-A0h]
  __int64 v32; // [rsp+50h] [rbp-88h] BYREF
  __int16 v33; // [rsp+58h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-78h]
  char v35[8]; // [rsp+78h] [rbp-60h] BYREF

  v4 = 0LL;
  v5 = Count;
  v6 = 0;
  v7 = a4;
  v28 = Count;
  v8 = a2;
  if ( a3 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 1LL, &v32);
    if ( v9 < 0 )
      goto LABEL_37;
    v10 = v5;
    v11 = calloc(v5, 4uLL);
    v29 = v11;
    v9 = v11 == 0LL ? 0x8007000E : 0;
    if ( v11 )
    {
      for ( i = 0; ; ++i )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, char *))(*(_QWORD *)v32 + 24LL))(
                v32,
                1LL,
                &v33,
                v35);
        if ( (_DWORD)v13 )
          break;
        if ( v5 )
        {
          v14 = v8;
          v15 = v11;
          while ( *v15 || v14->cfFormat != v33 )
          {
            v13 = (unsigned int)(v13 + 1);
            ++v15;
            ++v14;
            if ( (unsigned int)v13 >= v5 )
              goto LABEL_13;
          }
          v11[v13] = 1;
          --v10;
        }
LABEL_13:
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 40LL))(v32);
      v16 = i + v10;
      v17 = 0xFFFFFFFFLL;
      v6 = -1;
      v18 = 2147942934LL;
      if ( i + v10 >= v10 )
        v6 = i + v10;
      v9 = v16 < v10 ? 0x80070216 : 0;
      if ( v16 >= v10 )
      {
        v19 = -1;
        v20 = 32LL * v6;
        if ( v20 <= 0xFFFFFFFF )
          v19 = 32 * v6;
        v9 = v20 > 0xFFFFFFFF ? 0x80070216 : 0;
        if ( v20 <= 0xFFFFFFFF )
        {
          v21 = (FORMATETC *)LocalAlloc(0x40u, v19);
          v4 = v21;
          if ( v21 )
          {
            if ( i )
            {
              p_ptd = (LPVOID *)&v21->ptd;
              v23 = i;
              v24 = v21;
              do
              {
                (*(void (__fastcall **)(__int64, __int64, FORMATETC *, char *))(*(_QWORD *)v32 + 24LL))(
                  v32,
                  1LL,
                  v24,
                  v35);
                CoTaskMemFree(*p_ptd);
                *p_ptd = 0LL;
                ++v24;
                p_ptd += 4;
                --v23;
              }
              while ( v23 );
              v5 = v28;
              v11 = v29;
              v8 = a2;
            }
            if ( v10 && v5 )
            {
              v25 = v8;
              v18 = v5;
              v17 = (__int64)v11;
              do
              {
                if ( !*(_DWORD *)v17 && i <= v6 )
                {
                  v26 = i++;
                  *(_OWORD *)&v4[v26].cfFormat = *(_OWORD *)&v25->cfFormat;
                  *(_OWORD *)&v4[v26].dwAspect = *(_OWORD *)&v25->dwAspect;
                }
                v17 += 4LL;
                ++v25;
                --v18;
              }
              while ( v18 );
            }
          }
          else
          {
            v9 = -2147024882;
          }
        }
      }
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v32 + 16LL))(v32, v17, v18);
      free(v11);
      v7 = a4;
    }
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
  {
LABEL_41:
    v9 = SHCreateStdEnumFmtEtc(v6, v4, v7);
    if ( v4 != v8 )
      LocalFree(v4);
    return (unsigned int)v9;
  }
LABEL_37:
  if ( v9 != -2147024882 && v9 != -2147024362 )
  {
    v9 = 0;
    v4 = v8;
    v6 = v5;
  }
  if ( v9 >= 0 )
    goto LABEL_41;
  return (unsigned int)v9;
}
