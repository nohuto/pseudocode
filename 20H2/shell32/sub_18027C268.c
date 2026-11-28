/*
 * XREFs of sub_18027C268 @ 0x18027C268
 * Callers:
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 * Callees:
 *     sub_1800D0438 @ 0x1800D0438 (sub_1800D0438.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027C268(IUnknown *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  int v8; // edi
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  int v13; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v7 = 0;
  v8 = sub_1800D0438(a1, &pv, (__int64)&unk_18060E798, &v11);
  if ( v8 < 0 )
  {
    v7 = 1;
  }
  else
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v11)(v11, &unk_18060E208, &v12);
    if ( v8 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v13) >= 0 && v13 )
        v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, const IID *, _QWORD *))(*(_QWORD *)v11 + 24LL))(
               v11,
               pv,
               a2,
               &stru_1805F46A0,
               a4);
      else
        v7 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v7 )
    return ((unsigned int (__fastcall *)(IUnknown *, const IID *, _QWORD *))a1->lpVtbl->QueryInterface)(
             a1,
             &stru_1805F46A0,
             a4);
  return (unsigned int)v8;
}
