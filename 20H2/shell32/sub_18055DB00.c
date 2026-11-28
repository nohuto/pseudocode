/*
 * XREFs of sub_18055DB00 @ 0x18055DB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DFE0 @ 0x18011DFE0 (sub_18011DFE0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C31EC @ 0x1801C31EC (sub_1801C31EC.c)
 *     sub_1801C45F4 @ 0x1801C45F4 (sub_1801C45F4.c)
 */

__int64 __fastcall sub_18055DB00(RTL_SRWLOCK *a1, _QWORD *a2)
{
  PVOID Ptr; // rsi
  __int64 v6; // rbx
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-38h] BYREF
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  sub_1801C45F4(a1 + 14, &v13);
  Ptr = a1[12].Ptr;
  sub_1801C31EC(&v13);
  *a2 = 0LL;
  if ( !Ptr )
    return 0LL;
  v12 = 0LL;
  v15 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.System.Internal.UserManager", 0x24u, 0x23u);
  v6 = v15;
  sub_18001D3AC((__int64 *)&v12);
  ActivationFactory = RoGetActivationFactory(v6, &unk_180607FD8, &v12);
  v8 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v11 = 0LL;
    sub_18001D3AC(&v11);
    v9 = (**v12)(v12, &unk_180651270, &v11);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD *))(*(_QWORD *)v11 + 160LL))(v11, Ptr, a2);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v8 = 0;
        goto LABEL_11;
      }
      v10 = 381;
    }
    else
    {
      v10 = 379;
    }
    sub_18006CA9C(
      (int)retaddr,
      v10,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v9);
LABEL_11:
    sub_18011DFE0(&v11);
    goto LABEL_12;
  }
  sub_18006CA9C(
    (int)retaddr,
    376,
    (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    ActivationFactory);
LABEL_12:
  v15 = 0LL;
  sub_18011DFE0((__int64 *)&v12);
  return v8;
}
