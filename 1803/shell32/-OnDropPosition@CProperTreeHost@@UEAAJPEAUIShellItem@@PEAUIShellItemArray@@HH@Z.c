/*
 * XREFs of ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x180389E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x180388C68 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180388F40 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z @ 0x1803893FC (-IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnDropPosition(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        unsigned int a4,
        int a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int FirstUnpinnedPosition; // eax
  CProperTreeHost *v14; // rcx
  int InitializedDestinationList; // eax
  __int64 v16; // rdx
  int v18[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  int v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v20);
  if ( (v8 & 0x80000000) == 0 )
  {
    if ( v20 != 1 )
    {
      v8 = -2147418113;
      v9 = 2005LL;
      goto LABEL_3;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a3->lpVtbl->GetItemAt)(a3, 0LL, &v19);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 2008LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)v11);
LABEL_20:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
      return v8;
    }
    FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition((CProperTreeHost *)((char *)this - 352), v18);
    v8 = FirstUnpinnedPosition;
    if ( FirstUnpinnedPosition < 0 )
    {
      v11 = (unsigned int)FirstUnpinnedPosition;
      v12 = 2012LL;
      goto LABEL_12;
    }
    if ( !CProperTreeHost::IsValidDropPosition(v14, v18[0], a4, a5) )
    {
      v8 = -2147024809;
      v12 = 2013LL;
      v11 = 2147942487LL;
      goto LABEL_12;
    }
    *(_QWORD *)v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
    InitializedDestinationList = GetInitializedDestinationList(0, v18);
    v8 = InitializedDestinationList;
    if ( InitializedDestinationList >= 0 )
    {
      InitializedDestinationList = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v18 + 56LL))(
                                     *(_QWORD *)v18,
                                     v19,
                                     a4);
      v8 = InitializedDestinationList;
      if ( InitializedDestinationList >= 0 )
      {
        v8 = 0;
        goto LABEL_19;
      }
      v16 = 2018LL;
    }
    else
    {
      v16 = 2017LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)InitializedDestinationList);
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
    goto LABEL_20;
  }
  v9 = 2004LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)v8);
  return v8;
}
