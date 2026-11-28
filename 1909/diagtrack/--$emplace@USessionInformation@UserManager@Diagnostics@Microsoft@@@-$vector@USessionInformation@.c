/*
 * XREFs of ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18008DB18
 * Callers:
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180090578 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18008CB10 (--$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USession.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009328C (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

unsigned __int64 *__fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  int v7; // r13d
  __int64 v8; // rax
  _QWORD *v9; // r15
  __int64 v10; // r14
  _QWORD *v11; // rsi
  __int64 v12; // r12
  _QWORD *v13; // r14
  _QWORD *v14; // r12
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h]
  __int64 v19; // [rsp+90h] [rbp+8h]
  __int64 v20; // [rsp+A0h] [rbp+18h]

  v6 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v6 )
  {
    *a2 = std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::SessionInformation>(
            (char **)a1,
            (char *)a3,
            a4);
  }
  else
  {
    v7 = *(_DWORD *)a4;
    if ( a3 == v6 )
    {
      *(_DWORD *)v6 = v7;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)(v6 + 8) = *(_QWORD *)(a4 + 8);
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(a4 + 16);
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(a4 + 24);
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_QWORD *)(a4 + 24) = 0LL;
      *(_QWORD *)(a1 + 8) += 32LL;
    }
    else
    {
      v8 = *(_QWORD *)(a4 + 24);
      v9 = (_QWORD *)(v6 - 32);
      v10 = *(_QWORD *)(a4 + 8);
      v11 = (_QWORD *)(v6 + 8);
      v12 = *(_QWORD *)(a4 + 16);
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_QWORD *)(a4 + 24) = 0LL;
      v16 = v8;
      v18 = v8;
      *(_DWORD *)v6 = *(_DWORD *)(v6 - 32);
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 - 32 + 8);
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v6 - 32 + 16);
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(v6 - 32 + 24);
      v9[1] = 0LL;
      v9[2] = 0LL;
      v9[3] = 0LL;
      *(_QWORD *)(a1 + 8) += 32LL;
      v19 = v10;
      *(_QWORD *)&v17 = v10;
      v20 = v12;
      *((_QWORD *)&v17 + 1) = v12;
      if ( v6 - 32 != a3 )
      {
        v13 = (_QWORD *)(v6 - 40);
        do
        {
          v14 = v13 - 2;
          v11 -= 4;
          *((_DWORD *)v11 - 2) = *((_DWORD *)v13 - 6);
          if ( v11 != v13 - 2 )
          {
            std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(v11);
            *v11 = *v14;
            v11[1] = *(v13 - 1);
            v11[2] = *v13;
            *v14 = 0LL;
            *(v13 - 1) = 0LL;
            *v13 = 0LL;
          }
          v9 -= 4;
          v13 -= 4;
        }
        while ( v9 != (_QWORD *)a3 );
        v10 = v19;
        v12 = v20;
      }
      *(_DWORD *)a3 = v7;
      if ( (__int128 *)(a3 + 8) != &v17 )
      {
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(a3 + 8);
        *(_QWORD *)(a3 + 8) = v10;
        *(_QWORD *)(a3 + 16) = v12;
        *(_QWORD *)(a3 + 24) = v16;
        v17 = 0LL;
        v18 = 0LL;
      }
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v17);
    }
    *a2 = a3;
  }
  return a2;
}
