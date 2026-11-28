/*
 * XREFs of sub_180352310 @ 0x180352310
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_180350F20 @ 0x180350F20 (sub_180350F20.c)
 *     sub_1803515C0 @ 0x1803515C0 (sub_1803515C0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180352310(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 0LL;
  if ( v1 )
    return (*(_DWORD *)(v1 + 80) & 0x800) != 0;
  return result;
}
