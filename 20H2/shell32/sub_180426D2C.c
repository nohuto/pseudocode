/*
 * XREFs of sub_180426D2C @ 0x180426D2C
 * Callers:
 *     sub_18000CEA8 @ 0x18000CEA8 (sub_18000CEA8.c)
 *     sub_180426B40 @ 0x180426B40 (sub_180426B40.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_180426900 @ 0x180426900 (sub_180426900.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180426D2C(DirectUI::Element *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v3; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v4[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DirectUI::Element *v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = a1;
  v4[0] = retaddr;
  v4[1] = "shell\\shell32\\syncproviderrecyclebin.cpp";
  v4[2] = "SyncProviderRecycleBinLinksInit";
  v5 = 199;
  sub_18009CE10(dword_1806DA808, 1u, 123);
  sub_180063BEC(&v2);
  result = sub_180426900(&v7);
  if ( (int)result < 0 )
    result = (__int64)sub_1801DF924(result, (__int64)&v2, 0x9EA665u, (__int64)v4);
  if ( v2 )
  {
    result = v3;
    *(_DWORD *)(v2 + 16) = v3;
  }
  return result;
}
