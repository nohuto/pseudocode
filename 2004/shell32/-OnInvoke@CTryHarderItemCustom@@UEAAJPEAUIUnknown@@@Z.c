/*
 * XREFs of ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x18024BF20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801EED78 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ReplaceSearchIDListScope @ 0x18021A428 (ReplaceSearchIDListScope.c)
 *     ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18024DA2C (-_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180510058 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemCustom::OnInvoke(CTryHarderItemCustom *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 (__fastcall *v8)(void *, LPVOID, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  __int64 result; // rax
  enum _SIGDN v11; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct IScope *v14; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v15; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v16; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v18[520]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  if ( !(unsigned int)CTryHarderItemCustom::_NewScopeFromScopeDialog(this, &v14, &v15) )
  {
    v4 = SHDisplayNameFromScopeAndSubQueries(v14, v15, v5, v6, v11, &v16);
    if ( v4 >= 0 )
    {
      LoadStringW(g_hinst, 0x8554u, Buffer, 260);
      v4 = StringCchPrintfW(v18, 520LL, Buffer, v16);
      if ( v4 >= 0 )
      {
        v4 = ReplaceSearchIDListScope(
               *((struct _ITEMIDLIST_ABSOLUTE **)this + 4),
               0,
               v7,
               v18,
               v14,
               (__int64 *)v15,
               (ITEMIDLIST **)&pv);
        if ( v4 >= 0 )
        {
          v4 = IUnknown_QueryService(
                 *((IUnknown **)this + 2),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &ppvOut);
          if ( v4 >= 0 )
          {
            v8 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
            BrowserFlags = CTryHarderItem::GetBrowserFlags(*(CTryHarderItem **)ppvOut, a2);
            v4 = v8(ppvOut, pv, BrowserFlags);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v16);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v14);
    SafeRelease<IShellItemArray>((__int64 *)&v15);
  }
  result = (unsigned int)v4;
  *((_DWORD *)this + 6) = 5 - (v4 != 0);
  return result;
}
