/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x180086D84
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x180086CA4 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRecycleBin(__int64 a1, HDSA *a2, __int64 a3)
{
  HDSA v3; // rax
  int v5; // ebx
  int v6; // edi
  struct _DSA *v7; // rcx
  int v8; // eax
  LPCWSTR *ItemPtr; // rcx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h] BYREF

  v3 = *a2;
  if ( *a2 )
    LODWORD(v3) = *(_DWORD *)v3;
  if ( (int)v3 <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = 0;
    if ( a3 && (*(int (__fastcall **)(__int64, int *, LPCWSTR *))(*(_QWORD *)a3 + 144LL))(a3, &v12, &pszStr2) >= 0 )
    {
      v5 = -2147467259;
      v6 = 0;
      do
      {
        v7 = *a2;
        if ( *a2 )
          v8 = *(_DWORD *)v7;
        else
          v8 = 0;
        if ( v6 >= v8 )
          break;
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(v7, v6);
        if ( ItemPtr && *(_DWORD *)ItemPtr == v12 && !StrCmpCW(ItemPtr[1], pszStr2) )
        {
          g_pfn_DSA_DeleteItem(*a2, v6);
          v5 = 0;
        }
        ++v6;
      }
      while ( v5 < 0 );
      CoTaskMemFree((LPVOID)pszStr2);
    }
  }
  return (unsigned int)v5;
}
