/*
 * XREFs of sub_18029EF80 @ 0x18029EF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18029EE50 @ 0x18029EE50 (sub_18029EE50.c)
 */

char __fastcall sub_18029EF80(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax

  v4 = *(_DWORD *)a3 - 1;
  if ( v4 <= 1 )
  {
    LOBYTE(v4) = sub_18029EE50(*(_QWORD *)(a3 + 16));
    if ( (_BYTE)v4 )
      LOBYTE(v4) = SetEvent(*(HANDLE *)(a2 + 72));
  }
  return v4;
}
