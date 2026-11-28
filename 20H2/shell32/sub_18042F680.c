/*
 * XREFs of sub_18042F680 @ 0x18042F680
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042C1E0 @ 0x18042C1E0 (sub_18042C1E0.c)
 */

__int64 __fastcall sub_18042F680(unsigned int *a1, unsigned int *a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  bool v6; // zf
  unsigned __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  _DWORD v11[2]; // [rsp+30h] [rbp-10h] BYREF

  v3 = *a1;
  v4 = 0;
  v5 = *a2;
  v6 = (*(_DWORD *)(a3 + 856) & 0x200) == 0;
  LODWORD(v10) = *a1;
  HIDWORD(v10) = -1;
  v9 = v5 | 0xFFFFFFFF00000000uLL;
  if ( v6
    || (int)sub_18042C1E0(a3 + 16, v3, 0LL, (int *)&v10 + 1) >= 0
    && (int)sub_18042C1E0(a3 + 16, v5, 0LL, (int *)&v9 + 1) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a3 + 880) + 360LL))(
      *(_QWORD *)(a3 + 880),
      v10,
      v11);
    (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64 *))(**(_QWORD **)(a3 + 880) + 360LL))(
      *(_QWORD *)(a3 + 880),
      v9,
      &v10);
    v4 = v11[0] - v10;
    if ( v11[0] == (_DWORD)v10 )
      return (unsigned int)(v11[1] - HIDWORD(v10));
  }
  return v4;
}
