/*
 * XREFs of sub_1801CC02C @ 0x1801CC02C
 * Callers:
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 *     sub_1802646E0 @ 0x1802646E0 (sub_1802646E0.c)
 *     sub_180322AB0 @ 0x180322AB0 (sub_180322AB0.c)
 *     sub_1803238F0 @ 0x1803238F0 (sub_1803238F0.c)
 *     sub_18035BD30 @ 0x18035BD30 (sub_18035BD30.c)
 *     sub_18035BD70 @ 0x18035BD70 (sub_18035BD70.c)
 *     sub_18035BDB0 @ 0x18035BDB0 (sub_18035BDB0.c)
 *     sub_180428C4C @ 0x180428C4C (sub_180428C4C.c)
 *     sub_180428F24 @ 0x180428F24 (sub_180428F24.c)
 *     sub_1804A8840 @ 0x1804A8840 (sub_1804A8840.c)
 *     sub_1804A8870 @ 0x1804A8870 (sub_1804A8870.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D4444 @ 0x1801D4444 (sub_1801D4444.c)
 */

__int64 __fastcall sub_1801CC02C(LPCWSTR pszPath, DWORD dwAttrb, LPCITEMIDLIST pidl, __int64 a4, __int64 a5)
{
  HRESULT v7; // ebx
  int v9; // [rsp+30h] [rbp-58h]
  void *v10; // [rsp+50h] [rbp-38h] BYREF
  LPCITEMIDLIST v11; // [rsp+58h] [rbp-30h] BYREF

  v7 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F47A8, &v10, &v11);
  if ( v7 >= 0 )
  {
    v7 = sub_1801D4444(pszPath, dwAttrb, 1, 0, v9, a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
