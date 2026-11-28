/*
 * XREFs of ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18041ACC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18008AB70 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x180419B54 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180419E88 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::OnDrop(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        int a4)
{
  CProperTreeHost *v8; // rsi
  int FirstUnpinnedPosition; // ebx
  __int64 v10; // rdx
  int InitializedDestinationList; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  int v18; // eax
  __int64 v19; // rdx
  int v20[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v8 = (CProperTreeHost *)((char *)this - 360);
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
         v20)
    || a4 == -1 )
  {
    return 0LL;
  }
  FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition(v8, v20);
  if ( FirstUnpinnedPosition < 0 )
  {
    v10 = 2001LL;
    goto LABEL_3;
  }
  if ( a4 > v20[0] )
  {
    FirstUnpinnedPosition = -2147024809;
    v10 = 2002LL;
    goto LABEL_3;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  InitializedDestinationList = GetInitializedDestinationList(0, &v22);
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
                                 &v21);
  v13 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v14 = 2008LL;
    goto LABEL_16;
  }
  v15 = 0;
  if ( !v21 )
    goto LABEL_24;
  v16 = v22;
  do
  {
    *(_QWORD *)v20 = 0LL;
    GetItemAt = a3->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v20);
    v18 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, int *))GetItemAt)(a3, v15, v20);
    v13 = v18;
    if ( v18 < 0 )
    {
      v19 = 2013LL;
      goto LABEL_28;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 56LL))(
            v16,
            *(_QWORD *)v20,
            (unsigned int)a4);
    v13 = v18;
    if ( v18 < 0 )
    {
      v19 = 2014LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v20);
      goto LABEL_25;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v20);
    ++v15;
  }
  while ( v15 < v21 );
  if ( v21 )
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
LABEL_24:
  v13 = 0;
LABEL_25:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  return v13;
}
