/*
 * XREFs of sub_18020DFA0 @ 0x18020DFA0
 * Callers:
 *     sub_18020CBB0 @ 0x18020CBB0 (sub_18020CBB0.c)
 *     sub_18020CD90 @ 0x18020CD90 (sub_18020CD90.c)
 *     sub_18020CE10 @ 0x18020CE10 (sub_18020CE10.c)
 *     sub_18020CED0 @ 0x18020CED0 (sub_18020CED0.c)
 *     sub_18020CF30 @ 0x18020CF30 (sub_18020CF30.c)
 *     sub_18020D020 @ 0x18020D020 (sub_18020D020.c)
 *     sub_18020D0D0 @ 0x18020D0D0 (sub_18020D0D0.c)
 *     sub_18020D130 @ 0x18020D130 (sub_18020D130.c)
 * Callees:
 *     sub_1800D47AC @ 0x1800D47AC (sub_1800D47AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020DE80 @ 0x18020DE80 (sub_18020DE80.c)
 */

__int64 __fastcall sub_18020DFA0(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v4; // r9
  int v5; // esi
  IPropertyBag *propBag; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszCanonicalName; // [rsp+38h] [rbp-28h] BYREF
  PWSTR v9; // [rsp+40h] [rbp-20h] BYREF
  PWSTR v10; // [rsp+48h] [rbp-18h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 32);
  if ( a2 )
  {
    AcquireSRWLockExclusive(v2);
    *(_DWORD *)(a1 + 108) = 1;
    ReleaseSRWLockExclusive(v2);
  }
  AcquireSRWLockShared(v2);
  v5 = sub_1800D47AC(a1, 0LL, 1, v4, (__int64)&propBag);
  if ( v5 >= 0 )
  {
    PSPropertyBag_WriteStr(propBag, L"Name", (LPCWSTR)(a1 + 112));
    PSPropertyBag_WriteDWORD(propBag, L"Version", *(_DWORD *)(a1 + 632));
    PSPropertyBag_WriteDWORD(propBag, L"LogicalViewMode", *(_DWORD *)(a1 + 1156));
    PSPropertyBag_WriteDWORD(propBag, L"IconSize", *(_DWORD *)(a1 + 1160));
    PSPropertyBag_WriteDWORD(propBag, L"QueryType", *(_DWORD *)(a1 + 104));
    PSPropertyBag_WriteDWORD(propBag, L"HideFileNames", *(_DWORD *)(a1 + 1248));
    PSPropertyBag_WriteDWORD(propBag, L"DateCategorizerInfo", *(_DWORD *)(a1 + 1244));
    PSPropertyBag_WriteGUID(propBag, L"ChildViewID", (const GUID *)(a1 + 88));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)(a1 + 1164), &ppszCanonicalName) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"GroupBy", ppszCanonicalName);
      CoTaskMemFree(ppszCanonicalName);
    }
    PSPropertyBag_WriteBOOL(propBag, L"GroupAscending", *(_DWORD *)(a1 + 1184));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)(a1 + 1224), &v9) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"StackBy", v9);
      CoTaskMemFree(v9);
    }
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)(a1 + 1252), &v10) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"PrimaryProperty", v10);
      CoTaskMemFree(v10);
    }
    PSPropertyBag_WriteDWORD(propBag, L"PrimarySettings", *(_DWORD *)(a1 + 1272));
    PSPropertyBag_WriteStr(propBag, L"ColumnList", *(LPCWSTR *)(a1 + 1192));
    PSPropertyBag_WriteStr(propBag, L"SortByList", *(LPCWSTR *)(a1 + 1200));
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  ReleaseSRWLockShared(v2);
  sub_18020DE80(a1);
  return (unsigned int)v5;
}
