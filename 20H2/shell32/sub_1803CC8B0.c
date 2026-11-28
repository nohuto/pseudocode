/*
 * XREFs of sub_1803CC8B0 @ 0x1803CC8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_SimpleRatingToFilterCondition_0 @ 0x1803CCF90 (SHELL32_SimpleRatingToFilterCondition_0.c)
 */

__int64 __fastcall sub_1803CC8B0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  LONG v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rax
  LONG v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rcx
  _DWORD *v14; // rax
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180621EB0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)&propvar);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - 0x4E1710667AF7F355LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4E1710667AF7F355LL )
    v7 = *(_QWORD *)a2->Data4 + 0x2D63F6D001E60D4FLL;
  if ( !v7 )
  {
    v8 = *(_DWORD *)(a1 + 200);
    memset(&propvar, 0, sizeof(propvar));
    if ( v8 )
    {
      propvar.lVal = v8;
      propvar.vt = 19;
    }
    v9 = sub_18002BF70(&propvar, a1 + 56, a2, a3);
LABEL_15:
    v6 = v9;
    PropVariantClear(&propvar);
    goto LABEL_23;
  }
  v10 = *(_QWORD *)&a2->Data1 - 0x44781BBAF917BC8ALL;
  if ( *(_QWORD *)&a2->Data1 == 0x44781BBAF917BC8ALL )
    v10 = *(_QWORD *)a2->Data4 - 0x3194EB03DE1B45A2LL;
  if ( !v10 )
  {
    v11 = *(_DWORD *)(a1 + 200);
    memset(&propvar, 0, sizeof(propvar));
    if ( v11 )
    {
      propvar.lVal = v11;
      propvar.vt = 19;
    }
    v9 = PSCreateSimplePropertyChange(PKA_SET, &stru_18064FC60, &propvar, a2, a3);
    goto LABEL_15;
  }
  v12 = *(_QWORD *)&a2->Data1 - 0x4AD31760FCA2857DLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4AD31760FCA2857DLL )
    v12 = *(_QWORD *)a2->Data4 + 0x154503FD49369C74LL;
  if ( !v12 )
  {
    v13 = 5LL;
    v14 = &unk_18063A44C;
    do
    {
      if ( *(_DWORD *)(a1 + 200) >= *v14 )
        break;
      v13 = (unsigned int)(v13 - 1);
      --v14;
    }
    while ( (_DWORD)v13 );
    v6 = SHELL32_SimpleRatingToFilterCondition_0(v13, *(unsigned int *)(a1 + 192));
  }
LABEL_23:
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180622F70, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)&propvar);
  return v6;
}
