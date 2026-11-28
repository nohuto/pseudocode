/*
 * XREFs of sub_1C0067E20 @ 0x1C0067E20
 * Callers:
 *     sub_1C0022EC0 @ 0x1C0022EC0 (sub_1C0022EC0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C0067E20(__int64 a1)
{
  int v2; // edi
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -10000000LL;
  v2 = 10;
  do
  {
    if ( !*(_QWORD *)(a1 + 152) && !*(_QWORD *)(a1 + 120) )
      break;
    if ( !*(_DWORD *)(a1 + 856) )
      break;
    KeDelayExecutionThread(0, 0, &Interval);
    --v2;
  }
  while ( v2 );
  return v2 != 0;
}
