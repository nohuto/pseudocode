/*
 * XREFs of sub_18000EEC0 @ 0x18000EEC0
 * Callers:
 *     sub_18013B030 @ 0x18013B030 (sub_18013B030.c)
 *     sub_18013B040 @ 0x18013B040 (sub_18013B040.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD8E4 @ 0x1801DD8E4 (sub_1801DD8E4.c)
 */

__int64 __fastcall sub_18000EEC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v11; // r10

  *a3 = 0LL;
  if ( (unsigned int)sub_18004E450(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( (unsigned int)sub_18004E450(v3, &unk_1805F8A88) || (unsigned int)sub_18004E450(v6, &unk_1805F8A98) )
  {
    *v7 = v8;
    v9 = 0;
LABEL_4:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  v9 = sub_1801DD8E4(v8 + 8, v11);
  if ( v9 == -2147467262 )
    v9 = -2147467262;
  if ( v9 >= 0 )
    goto LABEL_4;
  return (unsigned int)v9;
}
