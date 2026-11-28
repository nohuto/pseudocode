/*
 * XREFs of sub_1803CF6AC @ 0x1803CF6AC
 * Callers:
 *     sub_1800AE664 @ 0x1800AE664 (sub_1800AE664.c)
 *     sub_1803CF750 @ 0x1803CF750 (sub_1803CF750.c)
 * Callees:
 *     sub_1800AE5AC @ 0x1800AE5AC (sub_1800AE5AC.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CF678 @ 0x1803CF678 (sub_1803CF678.c)
 */

__int64 __fastcall sub_1803CF6AC(__int64 a1, __int64 a2)
{
  int v4; // ebx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( *(_QWORD *)(a1 + 144) || sub_1803CF678((_QWORD *)(a1 + 144)) )
  {
    v4 = sub_1800FC7B4((__int64 *)(a1 + 144), a2);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      sub_1800AE5AC(a1);
    }
  }
  else
  {
    v4 = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v4;
}
