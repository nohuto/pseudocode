/*
 * XREFs of ?CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804DE364
 * Callers:
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x1804DA23C (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSearchStringComparer@@UEAAKXZ @ 0x1804DE830 (-Release@CSearchStringComparer@@UEAAKXZ.c)
 */

__int64 __fastcall CSearchStringComparer::CreateInstance(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  LPVOID v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]

  v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CSearchStringComparer::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    CoTaskMemFree(*((LPVOID *)v5 + 2));
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, a1, v9, v11, (char **)v5 + 2);
    if ( v6 >= 0 )
      v6 = QISearch(v5, &stru_180584910, &GUID_8e42deb6_b232_4d4e_b9db_238315b2e28c, a3);
    CSearchStringComparer::Release((CSearchStringComparer *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
