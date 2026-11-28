/*
 * XREFs of sub_1803356D8 @ 0x1803356D8
 * Callers:
 *     sub_180332400 @ 0x180332400 (sub_180332400.c)
 *     sub_180332744 @ 0x180332744 (sub_180332744.c)
 *     sub_18033530C @ 0x18033530C (sub_18033530C.c)
 *     sub_1803357B0 @ 0x1803357B0 (sub_1803357B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033256C @ 0x18033256C (sub_18033256C.c)
 */

__int64 __fastcall sub_1803356D8(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int WindowTextLengthW; // ebx
  int v7[4]; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v8[20]; // [rsp+40h] [rbp-68h] BYREF

  if ( a2 >= (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392)) )
  {
    WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 352));
    if ( *(char *)(a1 + 704) < 0 )
    {
      sub_18033256C(a1, v7);
      if ( WindowTextLengthW >= v7[0] )
        return (unsigned int)v7[0];
    }
  }
  else
  {
    memset(v8, 0, 0x48uLL);
    v4 = *(_QWORD *)(a1 + 392);
    v8[0] = 72;
    (*(void (__fastcall **)(__int64, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, (unsigned int)a2, v8, 0LL);
    return (unsigned int)v8[1];
  }
  return (unsigned int)WindowTextLengthW;
}
