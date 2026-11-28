/*
 * XREFs of sub_180094F2C @ 0x180094F2C
 * Callers:
 *     SHELL32_915 @ 0x180094DD0 (SHELL32_915.c)
 *     sub_1800FB090 @ 0x1800FB090 (sub_1800FB090.c)
 *     sub_180353224 @ 0x180353224 (sub_180353224.c)
 *     sub_180354334 @ 0x180354334 (sub_180354334.c)
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180094FC4 @ 0x180094FC4 (sub_180094FC4.c)
 */

__int64 sub_180094F2C()
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  unsigned int v2; // esi
  signed int v3; // edi
  bool v4; // zf
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  v6 = 0;
  v2 = 0;
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v3 = sub_180036360(), v3 >= 0) )
  {
    v3 = sub_180094FC4(TokenHandle, &v6);
    CloseHandle(TokenHandle);
    v2 = v6;
  }
  v4 = v3 == 0;
  if ( v3 >= 0 )
    v4 = v2 < 0x2000;
  LOBYTE(v1) = v4;
  return v1;
}
