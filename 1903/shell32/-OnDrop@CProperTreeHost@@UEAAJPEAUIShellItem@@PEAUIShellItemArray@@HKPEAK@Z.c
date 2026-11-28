/*
 * XREFs of ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803F6F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x1800B23F0 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1803F5EBC (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1803F61A4 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 */

__int64 __fastcall CProperTreeHost::OnDrop(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        int a4)
{
  CProperTreeHost *v4; // rsi
  int FirstUnpinnedPosition; // ebx
  __int64 v10; // rdx
  int InitializedDestinationList; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  int v19[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = (CProperTreeHost *)((char *)this - 360);
  FirstUnpinnedPosition = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 360));
  if ( FirstUnpinnedPosition < 0 )
  {
    v10 = 1987LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)FirstUnpinnedPosition);
    return (unsigned int)FirstUnpinnedPosition;
  }
  if ( a2
    && (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, int *))(**((_QWORD **)this + 20) + 56LL))(
         *((_QWORD *)this + 20),
         a2,
         0x10000000LL,
         v19)
    || a4 == -1 )
  {
    return 0LL;
  }
  FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition(v4, v19);
  if ( FirstUnpinnedPosition < 0 )
  {
    v10 = 2001LL;
    goto LABEL_3;
  }
  if ( a4 > v19[0] )
  {
    FirstUnpinnedPosition = -2147024809;
    v10 = 2002LL;
    goto LABEL_3;
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  InitializedDestinationList = GetInitializedDestinationList(0, &v21);
  v13 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v14 = 2006LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)InitializedDestinationList);
    goto LABEL_25;
  }
  InitializedDestinationList = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(
                                 a3,
                                 &v20);
  v13 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v14 = 2008LL;
    goto LABEL_16;
  }
  v15 = 0;
  if ( !v20 )
    goto LABEL_24;
  v16 = v21;
  do
  {
    *(_QWORD *)v19 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v19);
    v17 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, int *))a3->lpVtbl->GetItemAt)(a3, v15, v19);
    v13 = v17;
    if ( v17 < 0 )
    {
      v18 = 2013LL;
      goto LABEL_28;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 56LL))(
            v16,
            *(_QWORD *)v19,
            (unsigned int)a4);
    v13 = v17;
    if ( v17 < 0 )
    {
      v18 = 2014LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v19);
      goto LABEL_25;
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v19);
    ++v15;
  }
  while ( v15 < v20 );
  if ( v20 )
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
LABEL_24:
  v13 = 0;
LABEL_25:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  return v13;
}
