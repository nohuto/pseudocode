/*
 * XREFs of sub_1803368C0 @ 0x1803368C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180331A1C @ 0x180331A1C (sub_180331A1C.c)
 *     sub_180331B44 @ 0x180331B44 (sub_180331B44.c)
 */

__int64 __fastcall sub_1803368C0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180622B00, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - 0x4E1710667AF7F355LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4E1710667AF7F355LL )
    v7 = *(_QWORD *)a2->Data4 + 0x2D63F6D001E60D4FLL;
  if ( !v7 )
    goto LABEL_16;
  v8 = *(_QWORD *)&a2->Data1 - 0x4BB600BFAD4AE633LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4BB600BFAD4AE633LL )
    v8 = *(_QWORD *)a2->Data4 - 0x786C8AE2A09127B5LL;
  if ( !v8 )
    goto LABEL_16;
  v9 = *(_QWORD *)&a2->Data1 - 0x484F764B24EBB68FLL;
  if ( *(_QWORD *)&a2->Data1 == 0x484F764B24EBB68FLL )
    v9 = *(_QWORD *)a2->Data4 + 0x19BA75381FE46972LL;
  if ( !v9 )
  {
LABEL_16:
    v11 = sub_180331B44(a1, (__int64)a2, a3);
    goto LABEL_17;
  }
  v10 = *(_QWORD *)&a2->Data1 - 0x44781BBAF917BC8ALL;
  if ( *(_QWORD *)&a2->Data1 == 0x44781BBAF917BC8ALL )
    v10 = *(_QWORD *)a2->Data4 - 0x3194EB03DE1B45A2LL;
  if ( !v10 )
  {
    v11 = sub_180331A1C(a1, a2, a3);
LABEL_17:
    v6 = v11;
  }
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180621280, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return v6;
}
