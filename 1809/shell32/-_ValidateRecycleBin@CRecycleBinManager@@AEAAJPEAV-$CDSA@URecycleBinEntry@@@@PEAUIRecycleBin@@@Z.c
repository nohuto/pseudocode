/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x18005121C
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x18005113C (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRecycleBin(__int64 a1, HDSA *a2, __int64 a3)
{
  int v4; // ecx
  int v5; // eax
  int v6; // ebx
  int v7; // edi
  struct _DSA *v8; // rcx
  int v9; // eax
  LPCWSTR *ItemPtr; // rcx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  if ( *a2 )
    v4 = *(_DWORD *)*a2;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    v5 = -2147467259;
  v6 = v5;
  if ( v4 > 0
    && a3
    && (*(int (__fastcall **)(__int64, int *, LPCWSTR *))(*(_QWORD *)a3 + 144LL))(a3, &v13, &pszStr2) >= 0 )
  {
    v6 = -2147467259;
    v7 = 0;
    do
    {
      v8 = *a2;
      if ( *a2 )
        v9 = *(_DWORD *)v8;
      else
        v9 = 0;
      if ( v7 >= v9 )
        break;
      ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(v8, v7);
      if ( ItemPtr && *(_DWORD *)ItemPtr == v13 && !StrCmpCW(ItemPtr[1], pszStr2) )
      {
        g_pfn_DSA_DeleteItem(*a2, v7);
        v6 = 0;
      }
      ++v7;
    }
    while ( v6 < 0 );
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return (unsigned int)v6;
}
