/*
 * XREFs of sub_18032B8A4 @ 0x18032B8A4
 * Callers:
 *     sub_18032B950 @ 0x18032B950 (sub_18032B950.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032B8A4(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  switch ( *a2 )
  {
    case 0:
      return (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 24LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               a2 + 1,
               (unsigned int)a2[21]);
    case 1:
      return (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               a2 + 1,
               (unsigned int)(*a2 - 1),
               a2);
    case 2:
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               (unsigned int)a2[21],
               (unsigned int)a2[22],
               a2);
    case 3:
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 48LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               (unsigned int)a2[21],
               (unsigned int)(*a2 - 2),
               a2);
  }
  return result;
}
