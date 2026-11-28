/*
 * XREFs of sub_1804A9850 @ 0x1804A9850
 * Callers:
 *     sub_18047A690 @ 0x18047A690 (sub_18047A690.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A9850(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8

  v2 = 0LL;
  v3 = (unsigned int)(unsigned __int16)a2 - 1;
  if ( (unsigned __int16)a2 == 1 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD))(*(_QWORD *)a1 + 40LL))(
             a1,
             a2 >> 16,
             v3,
             0LL);
  if ( (unsigned __int16)a2 == 2 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD))(*(_QWORD *)a1 + 48LL))(
             a1,
             a2 >> 16,
             v3,
             0LL);
  return v2;
}
