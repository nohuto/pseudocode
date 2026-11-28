/*
 * XREFs of sub_1C001AF90 @ 0x1C001AF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C000BF48 @ 0x1C000BF48 (sub_1C000BF48.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1C001AF90(__int64 a1, char a2, __int64 a3, int a4)
{
  _UNKNOWN **v4; // rax
  void (__fastcall *v7)(_QWORD); // r8

  LODWORD(v4) = *(_DWORD *)(a1 + 1148);
  if ( (_DWORD)v4 == 1 )
  {
    v4 = &off_1C0034000;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      LOBYTE(v4) = sub_1C000BF48(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 4, 6, 39, (__int64)&unk_1C0029B28, a1);
  }
  else
  {
    v7 = *(void (__fastcall **)(_QWORD))(a1 + 1320);
    if ( v7 )
    {
      v7(*(_QWORD *)(a1 + 1296));
      LODWORD(v4) = *(_DWORD *)(a1 + 1148);
    }
    if ( a2 )
    {
      if ( (_DWORD)v4 != 3 )
        LOBYTE(v4) = sub_1C0005C00(*(volatile signed __int32 **)(a1 + 144), 0);
      *(_DWORD *)(a1 + 1148) = 3;
    }
    else
    {
      if ( (_DWORD)v4 == 3 )
        LOBYTE(v4) = sub_1C000BBD0(*(_QWORD *)(a1 + 144), 0, (int)v7, a4);
      *(_DWORD *)(a1 + 1148) = 2;
    }
  }
  return (char)v4;
}
