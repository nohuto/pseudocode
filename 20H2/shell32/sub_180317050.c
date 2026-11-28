/*
 * XREFs of sub_180317050 @ 0x180317050
 * Callers:
 *     sub_180308600 @ 0x180308600 (sub_180308600.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180317050(__int64 a1)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // rcx
  char v4; // r8

  TickCount64 = GetTickCount64();
  v3 = *(_QWORD *)(a1 + 416);
  v4 = 0;
  if ( v3 < TickCount64 && TickCount64 - v3 >= 0xFA )
  {
    v4 = 1;
    *(_QWORD *)(a1 + 416) = TickCount64;
  }
  return v4;
}
