/*
 * XREFs of AssocElemCreateForKey @ 0x1801BC5F8
 * Callers:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18003E6E0 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C0BDC (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x18003AF80 (AssocCreateElement.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForKey(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  v6 = AssocCreateElement(&CLSID_AssocShellElement, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v8);
  if ( v6 >= 0 )
  {
    v6 = QuerySourceCreateFromKey(a2, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v9);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8)(
               v8,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
