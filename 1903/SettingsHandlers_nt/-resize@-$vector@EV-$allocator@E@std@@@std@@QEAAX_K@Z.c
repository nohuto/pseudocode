/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180144C0C
 * Callers:
 *     _WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation_::_2_::PersistentKey::GetRedirectedPath @ 0x18009685C (_WindowsInternal--TextInputSettings--StateSeparationHelpers--GetPersistedRegistryLocation_--_2_-.c)
 *     ?_Resize@?$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z @ 0x1801448A4 (-_Resize@-$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x1801446B4 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     ?erase@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@0@Z @ 0x1801449AC (-erase@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

char **__fastcall std::vector<unsigned char>::resize(char *a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  char **result; // rax
  char *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  v4 = *(_QWORD *)a1;
  result = (char **)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1);
  if ( a2 < (unsigned __int64)result )
    return std::vector<unsigned char>::erase(a1, &v6, (char *)(v4 + a2), *((char **)a1 + 1));
  if ( a2 > (unsigned __int64)result )
  {
    std::vector<unsigned char>::_Reserve(a1, a2 + v4 - *((_QWORD *)a1 + 1));
    result = (char **)memset_0(*((void **)a1 + 1), 0, a2 + *(_QWORD *)a1 - *((_QWORD *)a1 + 1));
    *((_QWORD *)a1 + 1) = a2 + *(_QWORD *)a1;
  }
  return result;
}
