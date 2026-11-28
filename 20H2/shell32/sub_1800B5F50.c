/*
 * XREFs of sub_1800B5F50 @ 0x1800B5F50
 * Callers:
 *     sub_1800B5EBC @ 0x1800B5EBC (sub_1800B5EBC.c)
 * Callees:
 *     sub_1800655E4 @ 0x1800655E4 (sub_1800655E4.c)
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_1800B604C @ 0x1800B604C (sub_1800B604C.c)
 *     sub_1800B63FC @ 0x1800B63FC (sub_1800B63FC.c)
 *     sub_1800B64E0 @ 0x1800B64E0 (sub_1800B64E0.c)
 *     sub_1800B655C @ 0x1800B655C (sub_1800B655C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800B5F50(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  HWND Focus; // r14
  HWND v9; // rax
  BOOL v10; // r15d
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  v9 = GetFocus();
  v10 = SHIsChildOrSelf(*(_QWORD *)(a1 + 840), v9) == 0;
  if ( a2 != a3 )
  {
    sub_1800B655C(a1, a2, a3);
    sub_1800B64E0(a1, a3);
  }
  if ( *(_DWORD *)(a1 + 872) == a4 )
  {
    if ( a2 == a3 )
      return;
    sub_18006B514(a1);
  }
  else
  {
    sub_1800B63FC(a1, a4);
    sub_1800655E4(a1);
  }
  if ( a2 != a3 )
  {
    sub_1800B604C(a1, a2, a3);
    sub_1800690EC(a1);
    if ( v10 )
    {
      v11 = 0LL;
      if ( (int)sub_180067158(a1, &v11) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 128LL))(v11);
      SetFocus(*(HWND *)(a1 + 840));
      sub_1800E2310(&v11);
    }
    else
    {
      SetFocus(Focus);
    }
    sub_1800655E4(a1);
  }
}
