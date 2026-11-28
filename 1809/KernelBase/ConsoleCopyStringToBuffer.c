/*
 * XREFs of ConsoleCopyStringToBuffer @ 0x180019DD4
 * Callers:
 *     ConsoleInitializeServerData @ 0x180019C50 (ConsoleInitializeServerData.c)
 * Callees:
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

unsigned __int64 __fastcall ConsoleCopyStringToBuffer(_WORD *a1, void *a2, __int16 a3, __int16 *a4)
{
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // r8
  unsigned int v8; // ebx
  unsigned __int64 result; // rax

  v4 = *a4;
  v5 = a3 - 2;
  if ( v5 <= (unsigned __int16)*a4 )
    v4 = v5;
  v8 = v4;
  memcpy_0(a2, *((const void **)a4 + 1), v4);
  result = (unsigned __int64)v8 >> 1;
  *((_WORD *)a2 + result) = 0;
  *a1 = v8;
  return result;
}
