/*
 * XREFs of sub_1800CEBA8 @ 0x1800CEBA8
 * Callers:
 *     sub_180015ED8 @ 0x180015ED8 (sub_180015ED8.c)
 *     sub_1800CDA70 @ 0x1800CDA70 (sub_1800CDA70.c)
 * Callees:
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     sub_1800CEC10 @ 0x1800CEC10 (sub_1800CEC10.c)
 */

_QWORD *sub_1800CEBA8()
{
  _QWORD *result; // rax
  __int64 *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  result = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
  if ( *result )
  {
    v1 = (__int64 *)Global_WindowsStorage_Untyped_pFileHanderMap();
    sub_1800B01D8(*v1, v2, 0LL, 0LL);
    v3 = *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v3 )
      sub_1800CEC10(v3);
    result = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
    *result = 0LL;
  }
  return result;
}
