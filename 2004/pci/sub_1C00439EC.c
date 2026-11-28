/*
 * XREFs of sub_1C00439EC @ 0x1C00439EC
 * Callers:
 *     sub_1C0047D14 @ 0x1C0047D14 (sub_1C0047D14.c)
 *     sub_1C0049D7C @ 0x1C0049D7C (sub_1C0049D7C.c)
 * Callees:
 *     sub_1C00462E0 @ 0x1C00462E0 (sub_1C00462E0.c)
 */

void __fastcall sub_1C00439EC(__int64 a1, _QWORD *a2)
{
  unsigned __int8 *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // [rsp+48h] [rbp+18h] BYREF
  PVOID P; // [rsp+50h] [rbp+20h] BYREF

  *a2 = 0LL;
  P = 0LL;
  if ( (int)sub_1C00462E0(L"AssignmentSetOverride", (__int64)&P, (__int64)&v6) >= 0 )
  {
    v3 = (unsigned __int8 *)P;
    v4 = *(unsigned int *)P;
LABEL_7:
    *a2 = v4;
LABEL_10:
    ExFreePoolWithTag(v3, 0x42696350u);
    return;
  }
  P = 0LL;
  if ( (int)sub_1C00462E0(L"AssignmentSetOverride", (__int64)&P, (__int64)&v6) >= 0 )
  {
    v3 = (unsigned __int8 *)P;
    v4 = *(_QWORD *)P;
    goto LABEL_7;
  }
  P = 0LL;
  LODWORD(v6) = 0;
  if ( (int)sub_1C00462E0(L"AssignmentSetOverride", (__int64)&P, (__int64)&v6) >= 0 )
  {
    LODWORD(v5) = v6;
    v3 = (unsigned __int8 *)P;
    if ( (unsigned int)(v6 - 1) <= 7 )
    {
      do
      {
        *a2 <<= 8;
        v5 = (unsigned int)(v5 - 1);
        *a2 |= v3[v5];
      }
      while ( (_DWORD)v5 );
    }
    goto LABEL_10;
  }
}
