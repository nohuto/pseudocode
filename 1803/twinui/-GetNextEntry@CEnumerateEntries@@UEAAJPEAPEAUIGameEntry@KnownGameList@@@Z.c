/*
 * XREFs of ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036DD0
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036390 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036F80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@Known.c)
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x180037060 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ?GetLength@CGameEntry@@UEAAJPEAK@Z @ 0x180037450 (-GetLength@CGameEntry@@UEAAJPEAK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x180096870 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumerateEntries::GetNextEntry(CEnumerateEntries *this, struct KnownGameList::IGameEntry **a2)
{
  _DWORD *v4; // rdi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  int v7; // ecx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // esi
  void (__fastcall *v11)(_DWORD *); // rax
  __int64 (__fastcall *v12)(CGameEntry *__hidden, unsigned int *); // rax
  int Length; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v18; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v19; // [rsp+70h] [rbp+18h] BYREF
  _DWORD *v20; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0LL;
  if ( !a2 )
  {
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1495LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    goto LABEL_17;
  }
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 6) )
  {
    v10 = 1;
    goto LABEL_17;
  }
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v19 = v5;
  if ( !v5 )
  {
    v10 = -2147024882;
LABEL_26:
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1504LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v10);
    goto LABEL_17;
  }
  *(_QWORD *)v5 = &KnownGameList::IGameEntry::`vftable';
  v5[3] = 1;
  *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v6 = &CGameEntry::`vftable';
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  *((_QWORD *)v6 + 5) = 0LL;
  v6[12] = 0;
  *((_WORD *)v6 + 26) = 0;
  *((_QWORD *)v6 + 7) = 0LL;
  *((_QWORD *)v6 + 8) = 0LL;
  *((_QWORD *)v6 + 9) = 0LL;
  v20 = v6;
  v19 = 0LL;
  v7 = *((_DWORD *)this + 6);
  v8 = *((_QWORD *)this + 2);
  *((_QWORD *)v6 + 2) = v8;
  *((_QWORD *)v6 + 3) = v8;
  v6[8] = v7;
  v9 = CGameEntry::CompleteInitialization((CGameEntry *)v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1165LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v20);
    goto LABEL_26;
  }
  if ( v6 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
  v4 = v6;
  if ( v6 )
  {
    v11 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v6);
    else
      v11(v6);
  }
  v12 = *(__int64 (__fastcall **)(CGameEntry *__hidden, unsigned int *))(*(_QWORD *)v6 + 80LL);
  if ( v12 == CGameEntry::GetLength )
    Length = CGameEntry::GetLength((CGameEntry *)v6, &v18);
  else
    Length = v12((CGameEntry *)v6, &v18);
  v10 = Length;
  if ( Length < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1506LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)Length);
  }
  else
  {
    v14 = *((_DWORD *)this + 6);
    v15 = v18;
    if ( v18 > v14 )
    {
      v10 = -2147024883;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1508LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000DLL);
    }
    else
    {
      *((_DWORD *)this + 6) = v14 - v18;
      *((_QWORD *)this + 2) += v15;
      v4 = 0LL;
      *a2 = (struct KnownGameList::IGameEntry *)v6;
      v10 = 0;
    }
  }
LABEL_17:
  if ( v4 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  return v10;
}
