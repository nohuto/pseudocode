/*
 * XREFs of sub_180122A44 @ 0x180122A44
 * Callers:
 *     sub_180014ED8 @ 0x180014ED8 (sub_180014ED8.c)
 * Callees:
 *     sub_18000BD40 @ 0x18000BD40 (sub_18000BD40.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009EEF0 @ 0x18009EEF0 (sub_18009EEF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180122544 @ 0x180122544 (sub_180122544.c)
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180122A44(__int64 a1, BOOL *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int (__fastcall *v7)(__int64, PCWSTR *); // rbx
  int v8; // eax
  PCWSTR applicationUserModelId; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  if ( (int)sub_18000BD40(a1) < 0 )
  {
    applicationUserModelId = 0LL;
    v7 = *(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)(a1 + 56) + 32LL);
    sub_180058D2C((void **)&applicationUserModelId, 0LL);
    if ( v7(a1 + 56, &applicationUserModelId) >= 0 )
    {
      v8 = sub_180122544(applicationUserModelId, *(_QWORD *)(a1 + 96), a2);
      v5 = v8;
      if ( v8 < 0 )
      {
        sub_18006CA9C(
          (int)retaddr,
          1699,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          v8);
        sub_18009EEF0((void **)&applicationUserModelId);
        return v5;
      }
    }
    sub_18009EEF0((void **)&applicationUserModelId);
  }
  else
  {
    v4 = sub_180122784(*(_WORD **)(a1 + 216), *(_WORD **)(a1 + 96), a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        1692,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v4);
      return v5;
    }
  }
  return 0LL;
}
