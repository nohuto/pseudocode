/*
 * XREFs of ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18004C42C
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004C1C8 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ??0CFolderTypeDescription@@AEAA@AEBU_GUID@@@Z @ 0x18004C4E0 (--0CFolderTypeDescription@@AEAA@AEBU_GUID@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x1801EA68C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderTypeDescription::s_CreateInstance(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  CFolderTypeDescription *v5; // rax
  CFolderTypeDescription *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CFolderTypeDescription *)operator new(0x4B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CFolderTypeDescription::CFolderTypeDescription(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(
           v6,
           &`CFolderTypeDescription::QueryInterface'::`2'::qit,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a3);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 4, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v6 = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
      *((_QWORD *)v6 + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
      CFolderTypeDescription::_Reset(v6);
      operator delete(v6, 0x4B0uLL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
