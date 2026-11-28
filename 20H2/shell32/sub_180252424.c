/*
 * XREFs of sub_180252424 @ 0x180252424
 * Callers:
 *     sub_180250DC0 @ 0x180250DC0 (sub_180250DC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025203C @ 0x18025203C (sub_18025203C.c)
 *     sub_180252960 @ 0x180252960 (sub_180252960.c)
 */

__int64 __fastcall sub_180252424(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  DWORD TickCount; // edi
  UINT DoubleClickTime; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  result = 0LL;
  v11 = 0;
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD *, unsigned int *))(*(_QWORD *)v4 + 32LL))(v4, a3, &v11) >= 0
      && (TickCount = GetTickCount(), (unsigned int)sub_18025203C(a1, a3, TickCount))
      && (int)sub_180252960(a1) <= 20 )
    {
      DoubleClickTime = GetDoubleClickTime();
      v9 = v11;
      v10 = *(_QWORD *)(a1 + 32);
      if ( TickCount - *(_DWORD *)(a1 + 1268) < DoubleClickTime >> 1 )
        v9 = 0LL;
      v11 = v9;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v9, 1LL);
      result = v11;
      if ( v11 )
        *(_DWORD *)(a1 + 1268) = TickCount;
    }
    else
    {
      return v11;
    }
  }
  return result;
}
