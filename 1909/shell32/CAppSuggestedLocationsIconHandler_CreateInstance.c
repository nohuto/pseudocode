/*
 * XREFs of CAppSuggestedLocationsIconHandler_CreateInstance @ 0x18037F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppSuggestedLocationsIconHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 20) = 0LL;
    *(_QWORD *)(v5 + 28) = 0LL;
    *((_DWORD *)v5 + 9) = 0;
    *((_DWORD *)v5 + 4) = 1;
    *(_QWORD *)v5 = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v5 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
