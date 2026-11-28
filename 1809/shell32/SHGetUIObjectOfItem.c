/*
 * XREFs of SHGetUIObjectOfItem @ 0x18004988C
 * Callers:
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180049794 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x18004DB54 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     SHGetUIObjectOf @ 0x1801F5438 (SHGetUIObjectOf.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x180203A44 (AssocGetDetailsOfPropKeyEx.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180390DF0 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetUIObjectOfItem(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  unsigned int v7; // r9d
  int v9; // edx
  char *v10; // r8
  __int64 v11; // rcx
  char *v12; // r10
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  v13 = a2;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, _QWORD *, _QWORD, __int64))(*(_QWORD *)a1 + 80LL))(
         a1,
         a3,
         1LL,
         &v13,
         a4,
         0LL,
         a5);
  if ( v7 + 2147467263 <= 1 )
  {
    v9 = 0;
    v10 = (char *)&off_1805859D0;
    while ( 1 )
    {
      v11 = *a4 - **(_QWORD **)v10;
      if ( *a4 == **(_QWORD **)v10 )
        v11 = a4[1] - *(_QWORD *)(*(_QWORD *)v10 + 8LL);
      if ( !v11 )
        break;
      ++v9;
      v10 += 16;
      if ( v9 )
      {
        v12 = 0LL;
        goto LABEL_10;
      }
    }
    v12 = (char *)&off_1805859D0 + 16 * v9;
LABEL_10:
    if ( v12 && v7 + 2147467263 <= 1 )
      return (*((unsigned int (__fastcall **)(__int64, __int64, _QWORD *, __int64))v12 + 1))(a1, v13, a4, a5);
  }
  return v7;
}
