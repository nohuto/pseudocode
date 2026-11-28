/*
 * XREFs of ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x1804264A4
 * Callers:
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804269A8 (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180388F40 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 */

__int64 __fastcall ValidateItem(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rbx
  int v8; // esi
  __int64 v10; // rax
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  char v13[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a3 + 48LL))(a3, 0x1000000LL, v13) < 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    if ( (int)GetInitializedDestinationList(0, &v12) >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
      v7 = v12;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 96LL))(
             v12,
             a2,
             512LL,
             a3,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v11);
      if ( v8 == -2144927485 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 72LL))(v7, a3);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x191,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\frequentplaceslist.h",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        return (unsigned int)v8;
      }
      v10 = v11;
      v11 = 0LL;
      *a4 = v10;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  }
  else
  {
    *a4 = a3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  return 0LL;
}
