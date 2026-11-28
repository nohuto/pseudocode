/*
 * XREFs of sub_1803CF750 @ 0x1803CF750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AED74 @ 0x1800AED74 (sub_1800AED74.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CF678 @ 0x1803CF678 (sub_1803CF678.c)
 *     sub_1803CF6AC @ 0x1803CF6AC (sub_1803CF6AC.c)
 */

__int64 __fastcall sub_1803CF750(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v4 = sub_1800AED74(*(_QWORD *)(a1 + 72), *(_DWORD *)(a1 + 68), &v6);
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 64) && v6 )
    {
      sub_1803CF6AC(*(_QWORD *)(a1 + 72), a2);
    }
    else if ( *(_QWORD *)(a1 + 80) || sub_1803CF678((_QWORD *)(a1 + 80)) )
    {
      v4 = sub_1800FC7B4((__int64 *)(a1 + 80), a2);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    else
    {
      v4 = -2147467259;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return (unsigned int)v4;
}
