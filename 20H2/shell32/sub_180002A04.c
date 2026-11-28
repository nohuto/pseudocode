/*
 * XREFs of sub_180002A04 @ 0x180002A04
 * Callers:
 *     sub_180026160 @ 0x180026160 (sub_180026160.c)
 *     sub_180026180 @ 0x180026180 (sub_180026180.c)
 * Callees:
 *     sub_180002AE8 @ 0x180002AE8 (sub_180002AE8.c)
 *     sub_1800056E0 @ 0x1800056E0 (sub_1800056E0.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180002A04(IUnknown *a1, int a2, unsigned int a3, _DWORD *a4)
{
  int v8; // ebx
  int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  v8 = 0;
  v11 = 0LL;
  v9 = sub_180002AE8(a1);
  if ( v9 >= 0 )
  {
    if ( a2 )
    {
      if ( OleInitialize(0LL) >= 0 )
      {
        sub_1800B465C(&Parameter);
        LOBYTE(v8) = (unsigned int)sub_1800056E0(v11, a3, a1, 0LL) == 0;
        *a4 = v8;
        LeaveCriticalSection(&Parameter);
        OleUninitialize();
      }
    }
    else
    {
      v9 = -2147483638;
    }
  }
  sub_1800E2310(&v11);
  return (unsigned int)v9;
}
