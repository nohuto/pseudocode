/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x18003778C
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x1800383A0 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800369A0 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x180115CE8 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180117BC4 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromAppId(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        unsigned int a4,
        bool *a5,
        struct _GUID *a6)
{
  RTL_SRWLOCK *v10; // rbx
  CQueryKnownGameList *Ptr; // rcx
  __int64 (__fastcall *v12)(CQueryKnownGameList *, const unsigned __int16 *, struct KnownGameList::IGameEntry **); // rax
  int GameEntryFromAppId; // eax
  IsGameManager *v14; // rcx
  unsigned int v15; // esi
  unsigned int v16; // edi
  struct KnownGameList::IGameEntry *v17; // rcx
  int IsGameEnabled; // eax
  __int64 v20; // rax
  int updated; // eax
  int v22; // [rsp+20h] [rbp-88h]
  struct KnownGameList::IGameEntry *v23[4]; // [rsp+40h] [rbp-68h] BYREF
  struct _GUID v24; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v23[1] = (struct KnownGameList::IGameEntry *)-2LL;
  v10 = this + 4;
  v23[2] = (struct KnownGameList::IGameEntry *)&this[4];
  AcquireSRWLockShared(this + 4);
  v23[0] = 0LL;
  *a5 = 0;
  Ptr = (CQueryKnownGameList *)this[3].Ptr;
  if ( Ptr )
  {
    v12 = *(__int64 (__fastcall **)(CQueryKnownGameList *, const unsigned __int16 *, struct KnownGameList::IGameEntry **))(*(_QWORD *)Ptr + 56LL);
    if ( v12 == CQueryKnownGameList::GetGameEntryFromAppId )
      GameEntryFromAppId = CQueryKnownGameList::GetGameEntryFromAppId(Ptr, a2, v23);
    else
      GameEntryFromAppId = v12(Ptr, a2, v23);
    v15 = GameEntryFromAppId;
    v16 = -2147023728;
    if ( GameEntryFromAppId != -2147023728 )
    {
      if ( GameEntryFromAppId >= 0 )
      {
        IsGameEnabled = IsGameManager::IsGameEnabled(v14, v23[0], a5);
        v16 = IsGameEnabled;
        if ( IsGameEnabled >= 0 )
        {
          v20 = *(_QWORD *)&a3->Data1;
          if ( !*(_QWORD *)&a3->Data1 )
            v20 = *(_QWORD *)a3->Data4;
          if ( !v20 )
          {
            v24 = *a3;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this, v23[0], &v24, a4, 0, 0LL, a6);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x48E,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)updated,
                v22);
          }
          v16 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1157LL,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1155LL,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)GameEntryFromAppId);
        v16 = v15;
      }
    }
  }
  else
  {
    v16 = -2147467261;
  }
  v17 = v23[0];
  if ( v23[0] )
  {
    v23[0] = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  ReleaseSRWLockShared(v10);
  return v16;
}
