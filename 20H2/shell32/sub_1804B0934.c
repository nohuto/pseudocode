/*
 * XREFs of sub_1804B0934 @ 0x1804B0934
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804B0934(unsigned int *a1, IUnknown *a2, char a3)
{
  unsigned int v5; // edx
  __int64 result; // rax
  __int64 v7; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a1;
  if ( a3 )
  {
    result = v5 + 1;
  }
  else
  {
    result = v5;
    if ( !v5 )
      goto LABEL_6;
    result = v5 - 1;
  }
  *a1 = result;
LABEL_6:
  if ( v5 == (_DWORD)result )
    return result;
  if ( a3 )
  {
    if ( (_DWORD)result != 1 )
      return result;
  }
  else if ( (_DWORD)result )
  {
    return result;
  }
  ppvOut = 0LL;
  sub_18001DEC0((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a2, &CLSID_IWaitCursorManager, &stru_1805F5050, &ppvOut) >= 0 )
  {
    v7 = *(_QWORD *)ppvOut;
    if ( a3 )
      (*(void (__fastcall **)(void *, __int64))(v7 + 24))(ppvOut, 1LL);
    else
      (*(void (__fastcall **)(void *, __int64))(v7 + 40))(ppvOut, 1LL);
  }
  return sub_18001DEC0((__int64 *)&ppvOut);
}
