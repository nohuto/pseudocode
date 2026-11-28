/*
 * XREFs of sub_180455FD4 @ 0x180455FD4
 * Callers:
 *     sub_1800FAC60 @ 0x1800FAC60 (sub_1800FAC60.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     sub_1800FBA7C @ 0x1800FBA7C (sub_1800FBA7C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180455618 @ 0x180455618 (sub_180455618.c)
 *     sub_180455F7C @ 0x180455F7C (sub_180455F7C.c)
 */

__int64 __fastcall sub_180455FD4(WCHAR *lpString2, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  _RTL_RUN_ONCE *v8; // rax
  HANDLE *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  HANDLE v13; // rcx
  __int64 v14; // rax
  _BYTE v16[16]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR psz2[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)lpString2, &stru_180621290, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  v5 = sub_1800FBA7C(lpString2);
  if ( v5 )
  {
    sub_180455F7C(lpString2, (__int64)psz2);
    v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
    sub_1800B465C(v8 + 21);
    v9 = (HANDLE *)sub_180455618(psz2);
    v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 168));
    if ( v9 )
    {
      v13 = v9[65];
      if ( v13 )
      {
        ResetEvent(v13);
        CloseHandle(v9[65]);
      }
      sub_180111ECC(v9);
    }
    v14 = Global_WindowsStorage_Untyped_MountPoint(v12);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v14 + 1360) + 32LL))(v14 + 1360, *(_QWORD *)(v5 + 8) + 20LL);
    sub_1800FB84C((volatile signed __int32 *)v5);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180621F50, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  return 0LL;
}
