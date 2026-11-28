/*
 * XREFs of sub_1801D62F8 @ 0x1801D62F8
 * Callers:
 *     sub_1801CF5A0 @ 0x1801CF5A0 (sub_1801CF5A0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_18008C004 @ 0x18008C004 (sub_18008C004.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CA520 @ 0x1801CA520 (sub_1801CA520.c)
 */

__int64 __fastcall sub_1801D62F8(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  LPVOID v5; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v6; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  LPBC v8; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHBindToFolderIDListParentEx(
         0LL,
         *(LPCITEMIDLIST *)(a1 + 656),
         0LL,
         &stru_1805F47A8,
         (void **)&v6,
         (LPCITEMIDLIST *)&pv);
  if ( v3 >= 0 )
  {
    v3 = sub_1801CA520(v6, (unsigned __int16 *)pv, (char **)&v5, &v8);
    if ( v3 >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPBC, LPVOID, _QWORD, LPVOID *, _QWORD))v6->lpVtbl[1].QueryInterface)(
             v6,
             0LL,
             v8,
             v5,
             0LL,
             &pv,
             0LL);
      if ( v3 >= 0 )
      {
        v3 = sub_18008C004(v6, (__int64)pv, a2);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v5);
      ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
    }
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v3;
}
