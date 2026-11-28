/*
 * XREFs of sub_18052277C @ 0x18052277C
 * Callers:
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052277C(__int64 a1, GUID *a2)
{
  int v2; // r9d
  __int64 result; // rax
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8

  v2 = *(_DWORD *)(a1 + 16);
  result = 0LL;
  if ( v2 == 12 )
  {
    v4 = *(_QWORD *)a1 - 0x476CBC2B1E3EE840LL;
    if ( *(_QWORD *)a1 == 0x476CBC2B1E3EE840LL )
      v4 = *(_QWORD *)(a1 + 8) - 0x229B831ACD2A3782LL;
    if ( !v4 )
    {
      *a2 = rpkey.fmtid;
      v5 = 10;
LABEL_25:
      a2[1].Data1 = v5;
      return 1LL;
    }
  }
  if ( v2 == 13 )
  {
    v6 = *(_QWORD *)a1 - 0x476CBC2B1E3EE840LL;
    if ( *(_QWORD *)a1 == 0x476CBC2B1E3EE840LL )
      v6 = *(_QWORD *)(a1 + 8) - 0x229B831ACD2A3782LL;
    if ( !v6 )
    {
      *a2 = key.fmtid;
      v5 = 12;
      goto LABEL_25;
    }
  }
  if ( v2 == 16 )
  {
    v7 = *(_QWORD *)a1 - 0x476CBC2B1E3EE840LL;
    if ( *(_QWORD *)a1 == 0x476CBC2B1E3EE840LL )
      v7 = *(_QWORD *)(a1 + 8) - 0x229B831ACD2A3782LL;
    if ( !v7 )
      goto LABEL_15;
  }
  if ( v2 == 15 )
  {
    v8 = *(_QWORD *)a1 - 0x476CBC2B1E3EE840LL;
    if ( *(_QWORD *)a1 == 0x476CBC2B1E3EE840LL )
      v8 = *(_QWORD *)(a1 + 8) - 0x229B831ACD2A3782LL;
    if ( !v8 )
    {
LABEL_15:
      *a2 = *(GUID *)&xmmword_1805F61D8;
      v5 = 0;
      goto LABEL_25;
    }
  }
  if ( v2 == 14 )
  {
    v9 = *(_QWORD *)a1 - 0x476CBC2B1E3EE840LL;
    if ( *(_QWORD *)a1 == 0x476CBC2B1E3EE840LL )
      v9 = *(_QWORD *)(a1 + 8) - 0x229B831ACD2A3782LL;
    if ( !v9 )
    {
      *a2 = (GUID)xmmword_18064FA30;
      v5 = 100;
      goto LABEL_25;
    }
  }
  return result;
}
