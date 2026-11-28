/*
 * XREFs of __GSHandlerCheck_EH4 @ 0x18012D6F4
 * Callers:
 *     <none>
 * Callees:
 *     __GSHandlerCheckCommon @ 0x180112844 (__GSHandlerCheckCommon.c)
 *     __CxxFrameHandler4 @ 0x1801128CA (__CxxFrameHandler4.c)
 */

__int64 __fastcall _GSHandlerCheck_EH4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a4 + 56);
  _GSHandlerCheckCommon(a2, a4);
  result = 1LL;
  if ( ((((*(_DWORD *)(a1 + 4) & 0x66) != 0) + 1) & *(_DWORD *)(v4 + 4)) != 0 )
    return _CxxFrameHandler4();
  return result;
}
