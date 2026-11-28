/*
 * XREFs of sub_1802664E0 @ 0x1802664E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025D6E8 @ 0x18025D6E8 (sub_18025D6E8.c)
 *     sub_180266300 @ 0x180266300 (sub_180266300.c)
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 *     sub_18043C784 @ 0x18043C784 (sub_18043C784.c)
 */

__int64 __fastcall sub_1802664E0(_DWORD *a1, IUnknown *a2, __int64 a3)
{
  int v5; // ebx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  if ( !a1[18] )
    sub_180266300(a1, a2, a3, 1, &v8);
  v5 = sub_18025D6E8(a2, &v9);
  if ( v5 >= 0 )
  {
    sub_1800C09A0(a2, &phwnd);
    if ( a1[17] == 1 )
    {
      v6 = sub_18043C524(phwnd, v9, &v8);
    }
    else
    {
      if ( a1[17] != 2 )
      {
LABEL_9:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        return (unsigned int)v5;
      }
      v6 = sub_18043C784(phwnd, v9);
    }
    v5 = v6;
    goto LABEL_9;
  }
  return (unsigned int)v5;
}
