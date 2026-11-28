/*
 * XREFs of sub_1803CF2E4 @ 0x1803CF2E4
 * Callers:
 *     sub_1803CEC50 @ 0x1803CEC50 (sub_1803CEC50.c)
 *     sub_1803CEEE4 @ 0x1803CEEE4 (sub_1803CEEE4.c)
 *     sub_1803CF080 @ 0x1803CF080 (sub_1803CF080.c)
 *     sub_1803CF210 @ 0x1803CF210 (sub_1803CF210.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CF2E4(void *a1, LONG a2, __int64 a3, DWORD a4, DWORD *a5)
{
  unsigned int v5; // ebx
  DWORD v6; // edi

  v5 = 0;
  v6 = SetFilePointer(a1, a2, 0LL, a4);
  if ( v6 == -1 && GetLastError() )
    v5 = -2147467259;
  if ( a5 )
    *a5 = v6;
  return v5;
}
