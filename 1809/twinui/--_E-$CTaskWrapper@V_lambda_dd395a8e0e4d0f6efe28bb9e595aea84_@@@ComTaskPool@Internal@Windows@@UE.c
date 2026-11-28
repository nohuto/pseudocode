/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_dd395a8e0e4d0f6efe28bb9e595aea84_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800AB030
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_dd395a8e0e4d0f6efe28bb9e595aea84_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  std::wstring::_Tidy((void **)(a1 + 32), 1, 0LL);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
