/*
 * XREFs of sub_180557360 @ 0x180557360
 * Callers:
 *     sub_18029C858 @ 0x18029C858 (sub_18029C858.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805572AC @ 0x1805572AC (sub_1805572AC.c)
 */

__int64 __fastcall sub_180557360(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  int CallerTID; // ebx
  __int64 v5; // rbx
  __int64 dwTID; // [rsp+40h] [rbp+20h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF

  dwTID = a1;
  *a2 = 0LL;
  v9 = 0LL;
  sub_18001D3AC(&v9);
  CallerTID = sub_1805572AC(v3, &v9);
  if ( CallerTID >= 0 )
  {
    CallerTID = CoGetCallerTID((LPDWORD)&dwTID);
    if ( CallerTID >= 0 )
    {
      if ( (((_DWORD)dwTID + 1) & 0xFFFFFFFE) == 0 )
        CallerTID = -2147023728;
      if ( CallerTID >= 0 )
      {
        v8 = 0LL;
        v5 = v9;
        sub_18001D3AC((__int64 *)&v8);
        CallerTID = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 64LL))(
                      v5,
                      (unsigned int)dwTID,
                      &v8);
        if ( CallerTID >= 0 )
          CallerTID = (**v8)(v8, &unk_180607940, a2);
        sub_18001D3AC((__int64 *)&v8);
      }
    }
  }
  sub_18001D3AC(&v9);
  return (unsigned int)CallerTID;
}
