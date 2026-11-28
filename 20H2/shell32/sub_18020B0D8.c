/*
 * XREFs of sub_18020B0D8 @ 0x18020B0D8
 * Callers:
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18020B0D8(IUnknown *a1, IUnknown *a2)
{
  BOOL v3; // r8d
  DWORD TickCount; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-18h] BYREF
  BOOL value; // [rsp+40h] [rbp-10h] BYREF

  ppunk = 0LL;
  if ( a2 )
  {
    IUnknown_Set(&ppunk, a2);
  }
  else if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &stru_1805F4118, (void **)&ppunk);
    CoTaskMemFree(ppidl);
  }
  value = 0;
  if ( !ppunk
    || PSPropertyBag_ReadBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", &value) < 0
    || (LODWORD(ppidl) = 0,
        PSPropertyBag_ReadDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", (DWORD *)&ppidl),
        GetTickCount() - (unsigned int)ppidl >= 0x36EE80) )
  {
    v3 = ((int (__fastcall *)(IUnknown *, void *, LPITEMIDLIST *))a1->lpVtbl[6].QueryInterface)(
           a1,
           &unk_18064FC10,
           &ppidl) >= 0
      && (_DWORD)ppidl == 2;
    value = v3;
    if ( ppunk )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", v3);
      TickCount = GetTickCount();
      PSPropertyBag_WriteDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", TickCount);
    }
  }
  sub_180071A98((__int64 *)&ppunk);
  return value;
}
