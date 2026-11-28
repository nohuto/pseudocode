/*
 * XREFs of sub_1802543B0 @ 0x1802543B0
 * Callers:
 *     sub_180252DFC @ 0x180252DFC (sub_180252DFC.c)
 *     sub_18025444C @ 0x18025444C (sub_18025444C.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 */

__int64 __fastcall sub_1802543B0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // edi
  int v9; // ebx
  int v10; // edx
  int v11; // edx
  int v12; // [rsp+58h] [rbp+20h] BYREF

  result = sub_1800CD7C8();
  if ( (_DWORD)result )
  {
    v7 = *(_QWORD *)(a1 + 40);
    v8 = a2[2] - *a2;
    v9 = a3[2] - *a3;
    v12 = 6;
    sub_18006D4E0(v7, &v12, 0LL);
    v10 = v12 + *a2;
    *a3 = v10;
    v12 = 2;
    a3[2] = v10 + v9;
    sub_18006D4E0(*(_QWORD *)(a1 + 40), &v12, 0LL);
    v11 = v12 + a3[2];
    *a2 = v11;
    result = (unsigned int)(v11 + v8);
    a2[2] = result;
  }
  return result;
}
