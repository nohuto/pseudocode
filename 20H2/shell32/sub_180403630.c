/*
 * XREFs of sub_180403630 @ 0x180403630
 * Callers:
 *     sub_1803FB6E0 @ 0x1803FB6E0 (sub_1803FB6E0.c)
 *     sub_1803FCF90 @ 0x1803FCF90 (sub_1803FCF90.c)
 *     sub_180405684 @ 0x180405684 (sub_180405684.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180402518 @ 0x180402518 (sub_180402518.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180403630(__int64 a1, __int64 *a2)
{
  int v4; // edi
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v5 = sub_180402518(&v10);
    v6 = *v5;
    v11 = *v5;
    *v5 = 0LL;
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v6 )
    {
      memset(v9, 0, 24);
      v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v6 + 24LL))(v6, &unk_180610720, a1);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        *a2 = v6;
        v4 = 0;
      }
      sub_1800B14A0((__int64)v9);
    }
    else
    {
      v4 = -2147024882;
    }
    sub_18001D3AC(&v11);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
