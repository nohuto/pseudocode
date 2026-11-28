/*
 * XREFs of _lambda_ec888f3efa483e2d0fa9fdd5c6093453_::operator() @ 0x18007AE3C
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453___ @ 0x18007AFE0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x180077D44 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z @ 0x18007AF2C (-SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_ec888f3efa483e2d0fa9fdd5c6093453_::operator()(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // ebx
  CListViewHost *v12; // rcx
  int v13; // eax
  __int64 v15; // rdx
  struct _IMAGELIST *v16; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 5 * a2;
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(
                                     *(CListViewHost **)a1,
                                     *(_DWORD *)(**(_QWORD **)(a1 + 8) + 20 * a2 + 16));
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 88LL))(
         a3,
         PhysicalIconSizeAdjustedForDPI,
         *(unsigned int *)(**(_QWORD **)(a1 + 8) + 4 * v3 + 16));
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF02,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8,
      (int)v16);
    return v9;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  v10 = (*(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)a3 + 112LL))(
          a3,
          &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
          &v16);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF04,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10,
      (int)v16);
  v12 = *(CListViewHost **)a1;
  if ( v11 < 0 )
  {
    v13 = CListViewHost::SetImageListForWorkArea(v12, a2, 0LL);
    v9 = v13;
    if ( v13 >= 0 )
      goto LABEL_6;
    v15 = 3851LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v13,
      (int)v16);
    goto LABEL_7;
  }
  v13 = CListViewHost::SetImageListForWorkArea(v12, a2, v16);
  v9 = v13;
  if ( v13 < 0 )
  {
    v15 = 3846LL;
    goto LABEL_13;
  }
LABEL_6:
  v9 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return v9;
}
