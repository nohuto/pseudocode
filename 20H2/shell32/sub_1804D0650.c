/*
 * XREFs of sub_1804D0650 @ 0x1804D0650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804D0650(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rcx
  _DWORD v11[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+30h] [rbp-48h]
  __int16 v14; // [rsp+34h] [rbp-44h]
  __int64 v15; // [rsp+36h] [rbp-42h]
  __int64 v16; // [rsp+3Eh] [rbp-3Ah]
  __int64 v17; // [rsp+46h] [rbp-32h]
  __int64 v18; // [rsp+4Eh] [rbp-2Ah]

  v11[0] = 0;
  v9 = *(_QWORD *)(a1 + 8);
  v13 = a4;
  v11[1] = a2;
  v12 = a3;
  v14 = a5;
  v15 = a6;
  v16 = a7;
  v17 = a8;
  v18 = a9;
  return IUnknown_CPContainerInvokeIndirect(v9, &riidEvent, v11);
}
