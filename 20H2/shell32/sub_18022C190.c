/*
 * XREFs of sub_18022C190 @ 0x18022C190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022C190(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  __int64 v6; // rax

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *a2 - *(_QWORD *)&CLSID_IQueryContinue.Data1;
  if ( *a2 == *(_QWORD *)&CLSID_IQueryContinue.Data1 )
    v5 = a2[1] - *(_QWORD *)CLSID_IQueryContinue.Data4;
  if ( !v5 )
    return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 8))(a1 - 8, a3, a4);
  v6 = *a2 - 0x4B850AE9F279B885LL;
  if ( *a2 == 0x4B850AE9F279B885LL )
    v6 = a2[1] - 0x418940F9ECDD06ACLL;
  if ( !v6 )
    return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 8))(a1 - 8, a3, a4);
  return v4;
}
