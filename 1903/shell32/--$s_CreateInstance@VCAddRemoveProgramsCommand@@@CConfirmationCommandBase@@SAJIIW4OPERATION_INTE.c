/*
 * XREFs of ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B2E04
 * Callers:
 *     ?GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B41C0 (-GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char *v5; // rax
  _DWORD *v6; // rbx
  unsigned int v7; // edi
  __int64 (__fastcall **v8)(_DWORD *, GUID *, __int64); // rax
  __int64 (__fastcall *v9)(_DWORD *, GUID *, __int64); // rax

  v5 = (char *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 12) = 0LL;
    *((_DWORD *)v5 + 5) = 0;
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CAddRemoveProgramsCommand::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v8 = *(__int64 (__fastcall ***)(_DWORD *, GUID *, __int64))v6;
    v6[3] = 33248;
    v6[4] = 33249;
    v9 = *v8;
    v6[5] = 8;
    v7 = v9(v6, &GUID_51525841_daae_4204_bef4_e7628582450f, a5);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
