/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18007D3F0
 * Callers:
 *     ??$emplace_back@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUserInformation@UserManager@Diagnostics@Microsoft@@AEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV61@@Z @ 0x18007DC64 (--$emplace_back@AEA_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@-$vec.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UserManager::UserInformation *,Microsoft::Diagnostics::UserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
        char *a1,
        char *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // r10
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = (__int64)a3;
  v8 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 32;
      v4 = a3 + 4;
      v5 = a1 - (char *)a3 - 32;
      do
      {
        *a3 = *(_QWORD *)((char *)v4 + v5);
        *(v4 - 1) = 0LL;
        *v4 = 0LL;
        *(_OWORD *)(v4 - 3) = *(_OWORD *)(v3 - 3);
        *(_OWORD *)(v4 - 1) = *(_OWORD *)(v3 - 1);
        *(v3 - 1) = 0LL;
        *v3 = 7LL;
        *((_WORD *)v3 - 12) = 0;
        v4[3] = 0LL;
        v4[4] = 0LL;
        *(_OWORD *)(v4 + 1) = *(_OWORD *)(v3 + 1);
        *(_OWORD *)(v4 + 3) = *(_OWORD *)(v3 + 3);
        v3[3] = 0LL;
        v3[4] = 7LL;
        *((_WORD *)v3 + 4) = 0;
        *((_DWORD *)v4 + 10) = *((_DWORD *)v3 + 10);
        a3 += 10;
        v7 = (__int64)a3;
        v4 += 10;
        v3 += 10;
      }
      while ( (char *)v4 + v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(v8, v7);
    throw;
  }
  return a3;
}
