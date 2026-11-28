/*
 * XREFs of ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x1804E00D0
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x1804E05F8 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetColumnAccessor(
        struct IRowset *a1,
        struct IAccessor *a2,
        __int64 a3,
        const unsigned __int16 *const *a4,
        char *a5)
{
  char *v5; // r13
  char *v8; // rbx
  LPVOID v9; // rax
  void *v10; // rdi
  struct IRowsetVtbl *lpVtbl; // rax
  signed int v12; // esi
  __int64 v13; // rbp
  char v14; // dl
  unsigned __int64 v15; // rsi
  __int64 v16; // r14
  __int64 v17; // rcx
  unsigned __int64 v19; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  const unsigned __int16 *const *v21; // [rsp+98h] [rbp+20h] BYREF

  v21 = a4;
  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  v8 = (char *)operator new[]((DirectUI *)0xB0, (const struct std::nothrow_t *)&std::nothrow);
  v9 = operator new[]((DirectUI *)8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v8 && v9 )
  {
    lpVtbl = a1->lpVtbl;
    v21 = 0LL;
    v12 = ((__int64 (__fastcall *)(struct IRowset *, GUID *, const unsigned __int16 *const **))lpVtbl->QueryInterface)(
            a1,
            &GUID_0c733a11_2a1c_11ce_ade5_00aa0044773d,
            &v21);
    if ( v12 >= 0 )
    {
      v12 = (*((__int64 (__fastcall **)(const unsigned __int16 *const *, unsigned __int64 *, char **, LPVOID *))*v21 + 3))(
              v21,
              &v19,
              &a5,
              &pv);
      if ( v12 >= 0 )
      {
        v13 = 0LL;
        do
        {
          if ( (unsigned int)v13 >= 2 )
            break;
          v14 = 0;
          v15 = 0LL;
          v16 = 0LL;
          do
          {
            if ( v15 >= v19 )
              break;
            if ( _o__wcsicmp(*(const wchar_t **)&a5[v16], (&off_1805B0F40)[v13]) )
            {
              v14 = 0;
            }
            else
            {
              v17 = 88LL * (unsigned int)v13;
              v14 = 1;
              *(_WORD *)&v8[v17 + 84] = 12;
              *(_QWORD *)&v8[v17] = v15;
              *(_QWORD *)&v8[v17 + 8] = 24 * v13;
              *(_DWORD *)&v8[v17 + 56] = 1;
            }
            ++v15;
            v16 += 80LL;
          }
          while ( !v14 );
          v13 = (unsigned int)(v13 + 1);
          v12 = v14 == 0 ? 0x80004005 : 0;
        }
        while ( v14 );
        if ( v12 >= 0 )
          v12 = ((__int64 (__fastcall *)(struct IAccessor *, __int64, __int64, char *, _QWORD, char *, void *))a2->lpVtbl->CreateAccessor)(
                  a2,
                  2LL,
                  2LL,
                  v8,
                  0LL,
                  v5,
                  v10);
        CoTaskMemFree(pv);
        CoTaskMemFree(a5);
      }
    }
    if ( v21 )
      (*((void (__fastcall **)(const unsigned __int16 *const *))*v21 + 2))(v21);
  }
  else
  {
    v12 = -2147024882;
  }
  CZeroInitNew::operator delete(v10);
  CZeroInitNew::operator delete(v8);
  return (unsigned int)v12;
}
