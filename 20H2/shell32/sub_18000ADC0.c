/*
 * XREFs of sub_18000ADC0 @ 0x18000ADC0
 * Callers:
 *     sub_18000ACB4 @ 0x18000ACB4 (sub_18000ACB4.c)
 *     sub_18008296C @ 0x18008296C (sub_18008296C.c)
 * Callees:
 *     sub_1800362C0 @ 0x1800362C0 (sub_1800362C0.c)
 *     sub_180094FC4 @ 0x180094FC4 (sub_180094FC4.c)
 */

__int64 sub_18000ADC0()
{
  int v0; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h]

  v0 = sub_1800362C0(8u);
  if ( v0 >= 0 )
  {
    v0 = sub_180094FC4(hObject, &v2);
    CloseHandle(hObject);
  }
  if ( v0 >= 0 )
    return v2 >= 0x2000;
  return (unsigned int)v0;
}
