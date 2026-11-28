/*
 * XREFs of sub_18032B308 @ 0x18032B308
 * Callers:
 *     sub_18032CF80 @ 0x18032CF80 (sub_18032CF80.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213D7C @ 0x180213D7C (sub_180213D7C.c)
 *     sub_18032B5C4 @ 0x18032B5C4 (sub_18032B5C4.c)
 *     sub_18032D87C @ 0x18032D87C (sub_18032D87C.c)
 */

__int64 __fastcall sub_18032B308(__int64 a1, __int64 a2, ULONG a3, void (__fastcall ****a4)(void *, __int64))
{
  LPVOID v6; // rax
  void (__fastcall ***CallbackContext)(void *, __int64); // rbx
  unsigned int v8; // edi
  int v9; // edx
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // edi
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-28h] BYREF
  char v14; // [rsp+50h] [rbp-20h]
  ULONG ChangeStamp; // [rsp+58h] [rbp-18h] BYREF
  ULONG BufferSize; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  *a4 = 0LL;
  ChangeStamp = a3;
  v6 = sub_1801119B0(0x88uLL);
  if ( v6 )
    CallbackContext = (void (__fastcall ***)(void *, __int64))sub_18032B5C4(v6, a2);
  else
    CallbackContext = 0LL;
  if ( !CallbackContext )
  {
    v8 = -2147024882;
    v9 = 921;
LABEL_10:
    sub_18006CA9C((int)retaddr, v9, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", v8);
    goto LABEL_17;
  }
  v10 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v8 = NtQueryWnfStateData(&stru_180604AE8, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -805306333 )
    {
      v9 = 928;
      goto LABEL_10;
    }
    v10 = ChangeStamp;
  }
  SubscriptionHandle = 0LL;
  v14 = 1;
  v11 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          (WNF_STATE_NAME)0xD83063EA3BDC835LL,
          v10,
          (PWNF_USER_CALLBACK)sub_18032AED0,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v14 )
    sub_18032D87C(CallbackContext + 1, SubscriptionHandle);
  if ( v11 >= 0 )
  {
    v8 = 0;
    *a4 = CallbackContext;
    CallbackContext = 0LL;
  }
  else
  {
    v8 = sub_180213D7C((int)retaddr, 943, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", (unsigned int)v11);
  }
LABEL_17:
  if ( CallbackContext )
    (**CallbackContext)(CallbackContext, 1LL);
  return v8;
}
