/*
 * XREFs of sub_18025C2FC @ 0x18025C2FC
 * Callers:
 *     sub_180261A40 @ 0x180261A40 (sub_180261A40.c)
 *     sub_1804FE7E8 @ 0x1804FE7E8 (sub_1804FE7E8.c)
 *     sub_180500968 @ 0x180500968 (sub_180500968.c)
 * Callees:
 *     sub_18002E620 @ 0x18002E620 (sub_18002E620.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025FEF8 @ 0x18025FEF8 (sub_18025FEF8.c)
 */

__int64 __fastcall sub_18025C2FC(__int64 a1, int *a2)
{
  unsigned int v3; // edi
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (unsigned int)sub_18002E620(a1, &v7)
    && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pv) >= 0 )
  {
    if ( (unsigned int)sub_18025FEF8(pv) )
    {
      v5 = 3;
    }
    else
    {
      v5 = v7;
      v3 = 1;
    }
    CoTaskMemFree(pv);
  }
  else
  {
    v5 = v7;
  }
  if ( a2 )
    *a2 = v5;
  return v3;
}
