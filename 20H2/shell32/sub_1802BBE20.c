/*
 * XREFs of sub_1802BBE20 @ 0x1802BBE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802BB5B4 @ 0x1802BB5B4 (sub_1802BB5B4.c)
 *     sub_1802BBC9C @ 0x1802BBC9C (sub_1802BBC9C.c)
 *     sub_1802BD614 @ 0x1802BD614 (sub_1802BD614.c)
 */

__int64 __fastcall sub_1802BBE20(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h] BYREF
  void *v9; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-30h] BYREF

  v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &SID_STopLevelBrowser, &stru_1805F5240, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &guidService, &riid, &v9);
    if ( v2 >= 0 )
    {
      v2 = sub_1802BBC9C((__int64)v9, &v8);
      if ( v2 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v11) >= 0 )
          sub_1802BB5B4((__int64)v11, a1 + 12, *(_QWORD *)(a1 - 8));
        v7 = 0LL;
        v4 = *(_QWORD *)(a1 + 28) - 0x45695B7A82BA0782LL;
        if ( *(_QWORD *)(a1 + 28) == 0x45695B7A82BA0782LL )
          v4 = *(_QWORD *)(a1 + 36) + 0x33F7A0F77C13284BLL;
        if ( v4 )
          v5 = -2147467259;
        else
          v5 = sub_1802BD614(v3, v9, &v7);
        if ( v5 >= 0
          || (v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, a1 + 12, &v7),
              v2 >= 0) )
        {
          v2 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v7, 1048577LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v2;
}
