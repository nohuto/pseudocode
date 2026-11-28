/*
 * XREFs of sub_180411C20 @ 0x180411C20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180411C20(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 320LL);
    if ( v5 )
      (*(void (__fastcall **)(__int64, bool))(*(_QWORD *)v5 + 72LL))(v5, v3 == 0);
  }
  return v4;
}
