/*
 * XREFs of ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180037C70
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180038560 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036910 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x180115CE8 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801177CC (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180117BC4 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromProcessId(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int a4,
        bool *a5,
        struct Windows::Internal::String *a6,
        struct _GUID *a7)
{
  RTL_SRWLOCK *v10; // rbx
  CQueryKnownGameList *Ptr; // rcx
  __int64 (__fastcall *v12)(CQueryKnownGameList *, __int64, struct KnownGameList::IGameEntry **); // rax
  int GameEntryFromPID; // eax
  IsGameManager *v14; // rcx
  unsigned int v15; // esi
  unsigned int v16; // edi
  struct KnownGameList::IGameEntry *v17; // rcx
  int IsGameEnabled; // eax
  __int64 v20; // rax
  int updated; // eax
  int v22; // [rsp+20h] [rbp-60h]
  struct KnownGameList::IGameEntry *v23; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-38h]
  struct _GUID *v25; // [rsp+50h] [rbp-30h]
  struct Windows::Internal::String *v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  RTL_SRWLOCK *v28; // [rsp+68h] [rbp-18h]
  struct _GUID v29; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v27 = -2LL;
  v24 = a4;
  v26 = a6;
  v25 = a7;
  v10 = this + 4;
  v28 = this + 4;
  AcquireSRWLockShared(this + 4);
  v23 = 0LL;
  *a5 = 0;
  Ptr = (CQueryKnownGameList *)this[3].Ptr;
  if ( Ptr )
  {
    v12 = *(__int64 (__fastcall **)(CQueryKnownGameList *, __int64, struct KnownGameList::IGameEntry **))(*(_QWORD *)Ptr + 48LL);
    if ( v12 == CQueryKnownGameList::GetGameEntryFromPID )
      GameEntryFromPID = CQueryKnownGameList::GetGameEntryFromPID(Ptr, a2, &v23);
    else
      GameEntryFromPID = v12(Ptr, a2, &v23);
    v15 = GameEntryFromPID;
    v16 = -2147023728;
    if ( GameEntryFromPID != -2147023728 )
    {
      if ( GameEntryFromPID >= 0 )
      {
        IsGameEnabled = IsGameManager::IsGameEnabled(v14, v23, a5);
        v16 = IsGameEnabled;
        if ( IsGameEnabled >= 0 )
        {
          v20 = *(_QWORD *)&a3->Data1;
          if ( !*(_QWORD *)&a3->Data1 )
            v20 = *(_QWORD *)a3->Data4;
          if ( !v20 )
          {
            v29 = *a3;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this, v23, &v29, v24, 0, v26, v25);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x44A,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)updated,
                v22);
            IsGameManager::SendAddGameToConfigStoreTelemetry((IsGameManager *)this, a2);
          }
          v16 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1089LL,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1087LL,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)GameEntryFromPID);
        v16 = v15;
      }
    }
  }
  else
  {
    v16 = -2147467261;
  }
  v17 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  ReleaseSRWLockShared(v10);
  return v16;
}
