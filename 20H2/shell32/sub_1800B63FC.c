/*
 * XREFs of sub_1800B63FC @ 0x1800B63FC
 * Callers:
 *     sub_1800B5F50 @ 0x1800B5F50 (sub_1800B5F50.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 *     sub_18012920C @ 0x18012920C (sub_18012920C.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800B63FC(__int64 a1, int a2)
{
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 872) = a2;
  if ( (int)sub_18006D294(a1) < 0 )
    sub_1801E13B8(retaddr, 4065LL, "shell\\shell32\\listviewhost.cpp");
  if ( (int)sub_18006B514(a1) < 0 )
    sub_1801E13B8(retaddr, 4066LL, "shell\\shell32\\listviewhost.cpp");
  LOBYTE(v3) = sub_18006AB78(a1);
  if ( (_BYTE)v3 )
  {
    v10 = a1;
    v7[0] = retaddr;
    v7[1] = "shell\\shell32\\listviewhost.cpp";
    v7[2] = "_SetIconSizeInternal";
    v8 = 4070;
    sub_180063BEC(&v5);
    v3 = sub_18012920C(&v10);
    if ( v3 < 0 )
      LOBYTE(v3) = sub_1801DF924((unsigned int)v3, &v5, 3261926LL, v7);
    if ( v5 )
    {
      LOBYTE(v3) = v6;
      *(_DWORD *)(v5 + 16) = v6;
    }
  }
  return v3;
}
