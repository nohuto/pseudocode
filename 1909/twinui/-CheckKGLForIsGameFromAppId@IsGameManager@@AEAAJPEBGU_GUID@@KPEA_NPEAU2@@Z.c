/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x1800379F8
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x1800365D0 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x180187610 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801889AC (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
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
  PVOID Ptr; // rcx
  int v12; // eax
  IsGameManager *v13; // rcx
  unsigned int v14; // esi
  unsigned int v15; // edi
  struct KnownGameList::IGameEntry *v16; // rcx
  int IsGameEnabled; // eax
  __int64 v19; // rax
  int updated; // eax
  int v21; // [rsp+20h] [rbp-88h]
  struct KnownGameList::IGameEntry *v22[4]; // [rsp+40h] [rbp-68h] BYREF
  struct _GUID v23; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v22[1] = (struct KnownGameList::IGameEntry *)-2LL;
  v10 = this + 4;
  v22[2] = (struct KnownGameList::IGameEntry *)&this[4];
  AcquireSRWLockShared(this + 4);
  v22[0] = 0LL;
  *a5 = 0;
  Ptr = this[3].Ptr;
  if ( Ptr )
  {
    v12 = (*(__int64 (__fastcall **)(PVOID, const unsigned __int16 *, struct KnownGameList::IGameEntry **))(*(_QWORD *)Ptr + 56LL))(
            Ptr,
            a2,
            v22);
    v14 = v12;
    v15 = -2147023728;
    if ( v12 != -2147023728 )
    {
      if ( v12 >= 0 )
      {
        IsGameEnabled = IsGameManager::IsGameEnabled(v13, v22[0], a5);
        v15 = IsGameEnabled;
        if ( IsGameEnabled >= 0 )
        {
          v19 = *(_QWORD *)&a3->Data1;
          if ( !*(_QWORD *)&a3->Data1 )
            v19 = *(_QWORD *)a3->Data4;
          if ( !v19 )
          {
            v23 = *a3;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this, v22[0], &v23, a4, 0, 0LL, a6);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x4A9,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)updated);
          }
          v15 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4A0,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)IsGameEnabled,
            v21);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49E,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v12,
          v21);
        v15 = v14;
      }
    }
  }
  else
  {
    v15 = -2147467261;
  }
  v16 = v22[0];
  if ( v22[0] )
  {
    v22[0] = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  ReleaseSRWLockShared(v10);
  return v15;
}
