/*
 * XREFs of sub_18053A460 @ 0x18053A460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053A460(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rcx
  unsigned int v8; // ebp
  __int64 result; // rax
  __int64 v10; // rcx

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 88);
  v8 = a2;
  result = 2147943568LL;
  if ( !v5
    || (result = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, __int64, _QWORD *))(*(_QWORD *)v5 + 88LL))(
                   v5,
                   a2,
                   &SID_SMenuBandChild,
                   a3,
                   a4),
        (_DWORD)result == -2147023728) )
  {
    v10 = *(_QWORD *)(a1 + 96);
    if ( v10 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, __int64, _QWORD *))(*(_QWORD *)v10 + 88LL))(
               v10,
               v8,
               &SID_SMenuBandChild,
               a3,
               a4);
  }
  return result;
}
