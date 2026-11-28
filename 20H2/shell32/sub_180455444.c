/*
 * XREFs of sub_180455444 @ 0x180455444
 * Callers:
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180455F7C @ 0x180455F7C (sub_180455F7C.c)
 */

void __fastcall sub_180455444(__int64 a1, const WCHAR *a2, __int64 a3)
{
  void *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  HANDLE EventW; // rax
  __int64 v10; // rcx
  _RTL_RUN_ONCE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621490, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  sub_180455F7C(a1 + 82, a2);
  v5 = sub_1801119B0(0x210uLL);
  v8 = (__int64)v5;
  if ( v5 )
  {
    memset(v5, 0, 0x208uLL);
    *(_QWORD *)(v8 + 520) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    EventW = CreateEventW(0LL, 1, 0, a2);
    *(_QWORD *)(v8 + 520) = EventW;
    if ( EventW )
    {
      sub_180055790((_WORD *)v8, 260LL, (__int64)a2);
      v11 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
      sub_1800B465C(v11 + 21);
      if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 248) )
      {
        v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
        *(_QWORD *)(v14 + 248) = sub_1800A86B0(4);
      }
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 248) )
      {
        v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
        sub_18009ED20(*(_QWORD *)(v16 + 248), 0x7FFFFFFF, v8);
      }
      v17 = Global_WindowsStorage_Untyped_MountPoint(v15);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 168));
    }
    else
    {
      sub_180111ECC((LPVOID)v8);
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180621CB0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
}
