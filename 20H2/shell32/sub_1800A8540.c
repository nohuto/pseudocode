/*
 * XREFs of sub_1800A8540 @ 0x1800A8540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A8540(__int64 a1)
{
  _DWORD *v1; // rdi
  unsigned __int32 v2; // ebx
  __int64 v4; // rsi

  v1 = (_DWORD *)(a1 + 8);
  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v2 )
  {
    v4 = a1 - 8;
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 8) + 40LL))(a1 - 8, a1 + 8) )
    {
      *v1 = 1000;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
    }
  }
  return v2;
}
