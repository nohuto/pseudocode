/*
 * XREFs of sub_18002E178 @ 0x18002E178
 * Callers:
 *     sub_180089E28 @ 0x180089E28 (sub_180089E28.c)
 *     sub_180277010 @ 0x180277010 (sub_180277010.c)
 * Callees:
 *     sub_18002E300 @ 0x18002E300 (sub_18002E300.c)
 *     sub_18002E810 @ 0x18002E810 (sub_18002E810.c)
 *     sub_18002F1D0 @ 0x18002F1D0 (sub_18002F1D0.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002E178(IUnknown *punk)
{
  unsigned int v2; // ebx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-30h] BYREF
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  if ( !SHRestricted(REST_NOCUSTOMIZETHISFOLDER)
    && !SHRestricted(REST_CLASSICSHELL)
    && !SHRestricted(REST_NOCUSTOMIZEWEBVIEW)
    && !(unsigned int)sub_18002F1D0(punk) )
  {
    if ( ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 1883242496LL, &v7) >= 0
      && (v7 & 0x70400000) == 0x70000000 )
    {
      v2 = 1;
      if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147844096LL, &pv) < 0 )
        goto LABEL_11;
      if ( (unsigned int)sub_18002E810((LPCWSTR)pv) || (unsigned int)sub_18002E300(pv) )
        v2 = 0;
      CoTaskMemFree(pv);
      if ( v2 )
      {
LABEL_11:
        if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
        {
          v2 = 0;
          if ( SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &stru_1805F4118, &ppv) >= 0 )
          {
            v2 = 1;
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
