/*
 * XREFs of ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAAX$$QEAVStoredMessage@@@Z @ 0x180367064
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x180363A40 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x180366E0C (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<StoredMessage>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 result; // rax

  v2 = a1[1];
  if ( a2 < v2 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - *a1) / 40;
    if ( v2 == a1[2] )
    {
      std::vector<StoredMessage>::_Reserve(a1);
      v6 = *a1;
      v2 = a1[1];
    }
    v8 = 5 * v7;
    *(_QWORD *)v2 = *(_QWORD *)(v6 + 40 * v7);
    *(_QWORD *)(v6 + 8 * v8) = 0LL;
    *(_QWORD *)(v2 + 8) = *(_QWORD *)(v6 + 40 * v7 + 8);
    *(_QWORD *)(v6 + 8 * v8 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = *(_QWORD *)(v6 + 40 * v7 + 16);
    *(_QWORD *)(v6 + 8 * v8 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = *(_QWORD *)(v6 + 40 * v7 + 24);
    *(_QWORD *)(v6 + 8 * v8 + 24) = 0LL;
    result = *(unsigned int *)(v6 + 40 * v7 + 32);
  }
  else
  {
    if ( v2 == a1[2] )
    {
      std::vector<StoredMessage>::_Reserve(a1);
      v2 = a1[1];
    }
    *(_QWORD *)v2 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(v2 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = 0LL;
    result = *(unsigned int *)(a2 + 32);
  }
  *(_DWORD *)(v2 + 32) = result;
  a1[1] += 40LL;
  return result;
}
