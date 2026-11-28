/*
 * XREFs of sub_1800A64F4 @ 0x1800A64F4
 * Callers:
 *     DllMain @ 0x1801203FC (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800A64F4()
{
  _QWORD *v0; // rbx
  __int64 result; // rax

  v0 = off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 )
  {
    while ( v0 )
    {
      if ( v0[1] )
      {
        result = EtwUnregisterTraceGuids();
        v0[1] = 0LL;
      }
      v0 = (_QWORD *)*v0;
    }
    off_1806D3008 = &off_1806D3008;
  }
  return result;
}
