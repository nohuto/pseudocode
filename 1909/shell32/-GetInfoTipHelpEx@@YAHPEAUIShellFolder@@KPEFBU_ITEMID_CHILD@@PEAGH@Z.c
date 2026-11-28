/*
 * XREFs of ?GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1805064A4
 * Callers:
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x1804FF090 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x180503170 (-GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetInfoTipHelpEx(struct IShellFolder *a1, __int64 a2, const struct _ITEMID_CHILD *a3, char *a4)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF
  const struct _ITEMID_CHILD *v9; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0;
  v9 = a3;
  *(_WORD *)a4 = 0;
  if ( a3
    && ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))a1->lpVtbl->GetUIObjectOf)(
         a1,
         0LL,
         1LL,
         &v9,
         &GUID_00021500_0000_0000_c000_000000000046,
         0LL,
         &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, 0LL, &pv) >= 0 && pv )
    {
      v4 = 1;
      StringCchCopyW(a4, 1024LL, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
