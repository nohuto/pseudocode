/*
 * XREFs of sub_18028ABBC @ 0x18028ABBC
 * Callers:
 *     sub_18028A0BC @ 0x18028A0BC (sub_18028A0BC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028B430 @ 0x18028B430 (sub_18028B430.c)
 *     sub_18028B4F4 @ 0x18028B4F4 (sub_18028B4F4.c)
 */

__int64 __fastcall sub_18028ABBC(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // esi
  int v4; // eax
  bool v5; // zf
  __int64 v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  if ( !*(_QWORD *)(a1 + 32) )
    goto LABEL_12;
  if ( *(_DWORD *)(a1 + 60) )
  {
    v3 = -2147467259;
LABEL_12:
    v5 = v3 == 0;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a1 + 56) )
    v4 = sub_18028B4F4();
  else
    v4 = sub_18028B430(a1, 0LL);
  v3 = v4;
  v5 = v4 == 0;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) )
    {
      v6 = *(_QWORD *)(a1 + 48);
      if ( v6 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &pv) >= 0 )
        {
          sub_180055790(*(_WORD **)(*(_QWORD *)(a1 + 80) + 16LL), 260LL, (__int64)pv);
          CoTaskMemFree(pv);
        }
      }
    }
    goto LABEL_12;
  }
LABEL_13:
  LOBYTE(v1) = v5;
  return v1;
}
