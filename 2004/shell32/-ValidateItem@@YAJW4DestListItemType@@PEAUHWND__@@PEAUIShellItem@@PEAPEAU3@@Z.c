/*
 * XREFs of ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x1804BFA38
 * Callers:
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804BFF70 (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180419E88 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ValidateItem(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64, GUID *, __int64 *); // rdi
  int v9; // edi
  __int64 v11; // rax
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  char v14[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a3 + 48LL))(a3, 0x1000000LL, v14) < 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    if ( (int)GetInitializedDestinationList(0, &v13) >= 0 )
    {
      v12 = 0LL;
      v7 = v13;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v13 + 96LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
      v9 = v8(v7, a2, 512LL, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12);
      if ( v9 == -2144927485 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 72LL))(v7, a3);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x191,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        return (unsigned int)v9;
      }
      v11 = v12;
      v12 = 0LL;
      *a4 = v11;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  else
  {
    *a4 = a3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  return 0LL;
}
