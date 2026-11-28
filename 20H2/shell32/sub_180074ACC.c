/*
 * XREFs of sub_180074ACC @ 0x180074ACC
 * Callers:
 *     sub_18007478C @ 0x18007478C (sub_18007478C.c)
 *     sub_1800B4BF0 @ 0x1800B4BF0 (sub_1800B4BF0.c)
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_18047A160 @ 0x18047A160 (sub_18047A160.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180074ACC(const ITEMIDLIST *a1, _DWORD *a2)
{
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v4; // rdx
  unsigned __int64 cb; // r9
  unsigned __int64 v6; // r8
  __int64 v7; // r10
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // r9
  const void *v10; // rsi
  SIZE_T v11; // rbp
  void *v12; // rdi
  size_t v13; // r14
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 6;
  if ( !a1 || !a1->mkid.cb )
    return 0LL;
  ID = ILFindLastID(a1);
  v4 = 0LL;
  cb = ID->mkid.cb;
  v6 = (unsigned __int64)ID + cb;
  v7 = *(unsigned __int16 *)((char *)ID + cb - 2);
  if ( (_WORD)v7 )
  {
    if ( v7 + 8 < cb )
    {
      v4 = (USHORT *)((char *)&ID->mkid.cb + v7);
      if ( *(USHORT *)((char *)&ID->mkid.cb + v7) < 8u
        || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF
        || (unsigned int)v7 + *v4 > (unsigned int)cb )
      {
        v4 = 0LL;
      }
    }
  }
  if ( !v4 )
    return 0LL;
  do
  {
    if ( *((_DWORD *)v4 + 1) == -1091633122 )
      break;
    v8 = 0LL;
    if ( (unsigned __int64)(v4 + 4) <= v6 )
    {
      v9 = (unsigned __int16 *)((char *)v4 + *v4);
      if ( (unsigned __int64)v9 <= v6 )
      {
        v8 = (unsigned __int16 *)((char *)v4 + *v4);
        if ( v9 == (unsigned __int16 *)v6
          || (unsigned __int64)(v9 + 4) > v6
          || HIWORD(*((_DWORD *)v9 + 1)) != 0xBEEF
          || (unsigned __int64)v9 + *v9 > v6
          || v9 < v4 + 4 )
        {
          v8 = 0LL;
        }
      }
    }
    v4 = v8;
  }
  while ( v8 );
  if ( !v4 )
    return 0LL;
  if ( v4[4] != 2 )
    return 0LL;
  v10 = v4 + 5;
  v11 = 2 * SHCORE_213(v4 + 5) + 2;
  v12 = CoTaskMemAlloc(v11);
  if ( !v12 )
    return 0LL;
  v13 = 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v13 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v12);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
  }
  memset(v12, 0, v13);
  memcpy(v12, v10, v11);
  if ( !StrCmpW((PCWSTR)v12, L"UserPinned") )
  {
    *a2 = 0;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"OEMPinned") )
  {
    *a2 = 2;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"SystemPinned") )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"EnterprisePinned") )
  {
    *a2 = 3;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"OOBEPinned") )
  {
    *a2 = 4;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"SCOOBEPinned") )
  {
    *a2 = 5;
    return 0LL;
  }
  return 2147549183LL;
}
