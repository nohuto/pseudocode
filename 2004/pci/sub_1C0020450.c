/*
 * XREFs of sub_1C0020450 @ 0x1C0020450
 * Callers:
 *     sub_1C0020BA8 @ 0x1C0020BA8 (sub_1C0020BA8.c)
 * Callees:
 *     sub_1C001F750 @ 0x1C001F750 (sub_1C001F750.c)
 *     sub_1C001F788 @ 0x1C001F788 (sub_1C001F788.c)
 */

char __fastcall sub_1C0020450(unsigned __int64 a1, __int64 a2, __m128 **a3)
{
  int v4; // eax

  *a3 = 0LL;
  v4 = *(_DWORD *)(a2 + 16);
  if ( v4 == 7 )
  {
    LOBYTE(v4) = KeCancelTimer((PKTIMER)(a1 + 72));
    if ( !(_BYTE)v4 )
      return v4;
  }
  else if ( v4 != 12 )
  {
    return v4;
  }
  v4 = sub_1C001F788(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
  if ( v4 >= 0 )
  {
    LOBYTE(v4) = sub_1C001F750((__int64)*a3, 7, 0LL);
    *(_DWORD *)(a1 + 8) = 6;
  }
  return v4;
}
