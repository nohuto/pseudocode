/*
 * XREFs of sub_180219BD0 @ 0x180219BD0
 * Callers:
 *     sub_18023AAFC @ 0x18023AAFC (sub_18023AAFC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213E20 @ 0x180213E20 (sub_180213E20.c)
 */

__int64 __fastcall sub_180219BD0(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v5 = sub_180213E20(a1, a1, a3, a4, &v7);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v7)(v7, &unk_180604318, &v9);
    if ( v5 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v9 + 32LL))(v9, 2684354566LL, &hMem) < 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, _QWORD, _DWORD))(*(_QWORD *)v7 + 24LL))(
               v7,
               a2,
               260LL,
               0LL,
               0);
      }
      else
      {
        sub_180055790(a2, 260LL, (__int64)hMem + 268);
        LocalFree(hMem);
        v5 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
