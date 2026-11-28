/*
 * XREFs of sub_18012C950 @ 0x18012C950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012C8DC @ 0x18012C8DC (sub_18012C8DC.c)
 */

__int64 __fastcall sub_18012C950(__int64 a1)
{
  __int16 v1; // bx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_WORD *)(**(_QWORD **)(a1 + 8) + 144LL);
  if ( v1 && v1 == (unsigned __int16)StrToID(L"ChangeSettingsElement") )
  {
    v3 = 1;
    sub_18012C8DC((char *)&v3);
  }
  return 0LL;
}
