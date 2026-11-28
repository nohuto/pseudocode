/*
 * XREFs of ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SGJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@ABU_GUID@@PAPAX@Z @ 0x69BD0CA6
 * Callers:
 *     ?GetCustomCommands@CConfirmationInterrupt@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD1ED0 (-GetCustomCommands@CConfirmationInterrupt@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(int a1, int a2, int a3)
{
  _DWORD *v3; // ebx
  int v4; // edi
  int (__thiscall **v5)(_DWORD, _DWORD *, GUID *, int); // eax
  int (__thiscall *v6)(_DWORD, _DWORD *, GUID *, int); // ecx

  v3 = operator new(0x14u);
  if ( v3 )
  {
    *v3 = 0;
    v3[1] = 0;
    v3[2] = 0;
    v3[3] = 0;
    v3[4] = 0;
    v3[1] = 1;
    *v3 = &CAddRemoveProgramsCommand::`vftable';
  }
  else
  {
    v3 = 0;
  }
  if ( !v3 )
    return -2147024882;
  v5 = (int (__thiscall **)(_DWORD, _DWORD *, GUID *, int))*v3;
  v3[2] = 33248;
  v6 = *v5;
  v3[3] = 33249;
  v3[4] = 8;
  v4 = v6(v6, v3, &_GUID_51525841_daae_4204_bef4_e7628582450f, a3);
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3 + 8))(*(_DWORD *)(*v3 + 8), v3);
  return v4;
}
