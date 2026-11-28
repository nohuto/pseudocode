/*
 * XREFs of sub_1800CEC80 @ 0x1800CEC80
 * Callers:
 *     sub_180015ED8 @ 0x180015ED8 (sub_180015ED8.c)
 *     sub_1800CEC34 @ 0x1800CEC34 (sub_1800CEC34.c)
 * Callees:
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     sub_1800CEC10 @ 0x1800CEC10 (sub_1800CEC10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_QWORD *sub_1800CEC80()
{
  _QWORD *result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  void *v8; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF

  result = (_QWORD *)((__int64 (*)(void))Global_WindowsStorage_Untyped_pFileClassCacheTable)();
  if ( *result )
  {
    v9[1] = 0LL;
    v9[0] = sub_1800B9840;
    v3 = (__int64 *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v2, v1);
    sub_1800B01D8(*v3, v4, (void (__fastcall *)(char *, _QWORD, __int64))sub_1800C6890, (__int64)v9);
    v8 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v6, v5);
    if ( v8 )
      sub_1800CEC10(v8);
    result = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v8, v7);
    *result = 0LL;
  }
  return result;
}
