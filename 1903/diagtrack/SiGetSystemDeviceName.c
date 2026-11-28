/*
 * XREFs of SiGetSystemDeviceName @ 0x180286F34
 * Callers:
 *     SyspartGetSystemPartition @ 0x18028716C (SyspartGetSystemPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     SiGetSystemPartition @ 0x180287038 (SiGetSystemPartition.c)
 */

__int64 __fastcall SiGetSystemDeviceName(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  int SystemPartition; // eax
  void *v9; // rsi
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // edi
  void *Src; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+28h] [rbp-50h] BYREF
  int v16; // [rsp+38h] [rbp-40h]

  *a4 = 0;
  Src = 0LL;
  v7 = 1;
  if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, &v15, 0x20u, 0LL) >= 0 )
  {
    v7 = 0;
    if ( v16 < 3 )
      v7 = v16;
  }
  SystemPartition = SiGetSystemPartition(v7, &Src);
  v9 = Src;
  v10 = SystemPartition;
  if ( SystemPartition >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)Src + v11) );
    v12 = 2 * v11 + 2;
    if ( a2 && a3 >= v12 )
    {
      v10 = 0;
      memcpy_0(a2, Src, v12);
    }
    else
    {
      v10 = -1073741789;
    }
    *a4 = v12;
  }
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  return v10;
}
