/*
 * XREFs of sub_1804889E0 @ 0x1804889E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042A074 @ 0x18042A074 (sub_18042A074.c)
 *     sub_180488970 @ 0x180488970 (sub_180488970.c)
 *     sub_18048BD4C @ 0x18048BD4C (sub_18048BD4C.c)
 *     sub_18048C1E8 @ 0x18048C1E8 (sub_18048C1E8.c)
 */

__int64 __fastcall sub_1804889E0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  unsigned int v10; // ebx
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF

  *a6 = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 1 || (int)sub_18042A074(a3, a2, (__int64 *)&pv) < 0 )
  {
    if ( (int)sub_18048C1E8(a1 - 24, &stru_1805FCBF8, &pv) < 0 )
    {
      return (unsigned int)sub_180488970(a1, a2, a4 | 0x80, a6);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)pv + 216LL))(
              pv,
              a2,
              a3,
              a4,
              a5,
              a6);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
  }
  else
  {
    v10 = sub_18048BD4C(a1 - 24, a2, a4, pv, a6);
    CoTaskMemFree(pv);
  }
  return v10;
}
