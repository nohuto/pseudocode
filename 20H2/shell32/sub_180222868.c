/*
 * XREFs of sub_180222868 @ 0x180222868
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800FCCD0 @ 0x1800FCCD0 (sub_1800FCCD0.c)
 */

__int64 __fastcall sub_180222868(volatile signed __int32 *a1, int *a2, _WORD *a3)
{
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // ebx
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rax
  volatile signed __int32 *v11; // [rsp+20h] [rbp-18h] BYREF

  v5 = sub_1800FCCD0(a1, &v11);
  v6 = 0;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = v11;
    v7 = 0;
    v9 = *((_QWORD *)v11 + 72);
    if ( v9 && *(_WORD *)(v9 + 88) )
    {
      v7 = sub_180055790(a3, 9LL, v9 + 88);
      v6 = 1;
    }
    else
    {
      *a3 = 0;
    }
    *a2 = v6;
    sub_180045DDC((__int64)v8);
  }
  return v7;
}
