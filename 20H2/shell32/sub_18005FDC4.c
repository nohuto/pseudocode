/*
 * XREFs of sub_18005FDC4 @ 0x18005FDC4
 * Callers:
 *     sub_18005EAD8 @ 0x18005EAD8 (sub_18005EAD8.c)
 * Callees:
 *     sub_18005E99C @ 0x18005E99C (sub_18005E99C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801264FC @ 0x1801264FC (sub_1801264FC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FC010 @ 0x1802FC010 (sub_1802FC010.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18005FDC4(_QWORD *a1, unsigned int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  _QWORD *v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned int v9; // r15d
  __int64 v10; // rdx
  unsigned int HandlerMultiSelectModel; // r14d
  __int64 v12; // rax
  unsigned int v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h]

  v4 = 1;
  v5 = 0;
  v14 = 0;
  v15 = 0LL;
  v6 = a1 + 12;
  v7 = a1[12];
  if ( v7 )
    goto LABEL_2;
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a1[11], &stru_1805F5500, v6) >= 0 )
  {
    v7 = a1[12];
LABEL_2:
    v15 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v14);
  }
  v8 = v14;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  v9 = sub_18005E99C((__int64)a1, a2);
  LOBYTE(v10) = 1;
  sub_1801264FC(&dword_1806DB898, v10);
  HandlerMultiSelectModel = 2;
  if ( *(_QWORD *)(sub_1800A0920(a1[16], a2) + 8) )
  {
    v12 = sub_1800A0920(a1[16], a2);
    HandlerMultiSelectModel = RegistryVerbs_GetHandlerMultiSelectModel(*(_QWORD *)(v12 + 8), v9);
    if ( !HandlerMultiSelectModel )
    {
      LOBYTE(v5) = v8 == 1;
      return v5;
    }
  }
  if ( !(unsigned int)PredictReasonableImpact(v8, HandlerMultiSelectModel, v9) )
    return v5;
  if ( v8 > 1 && !v9 && HandlerMultiSelectModel != 2 )
    return (unsigned int)sub_1802FC010(a1, a2, v8) != 0;
  return v4;
}
