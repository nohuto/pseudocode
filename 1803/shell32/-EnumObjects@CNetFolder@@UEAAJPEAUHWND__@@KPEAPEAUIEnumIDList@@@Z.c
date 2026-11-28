/*
 * XREFs of ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18031F460
 * Callers:
 *     ?GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180320350 (-GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x18031EF58 (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180322960 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::EnumObjects(CNetFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  struct _NETRESOURCEW *v4; // rdi
  unsigned int v9; // r9d
  int v10; // eax
  CNetFolder *v11; // rbx
  struct _NETRESOURCEW v13; // [rsp+30h] [rbp-278h] BYREF
  unsigned __int16 v14[264]; // [rsp+60h] [rbp-248h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  memset_0(&v13, 0, sizeof(v13));
  v10 = *((_DWORD *)this + 34);
  if ( v10 )
  {
    if ( (unsigned int)(v10 - 6) > 1 )
      v13.lpRemoteName = (LPWSTR)*((_QWORD *)this + 16);
    v11 = (CNetFolder *)((char *)this - 48);
    v13.lpProvider = (LPWSTR)CNetFolder::_GetProvider(v11, 0LL, v14, v9);
    v4 = &v13;
  }
  else
  {
    v11 = (CNetFolder *)((char *)this - 48);
  }
  return CNetFolderEnum::CreateAndInit(v11, a2, a3, v4, a4);
}
