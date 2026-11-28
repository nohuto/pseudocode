/*
 * XREFs of sub_14002C178 @ 0x14002C178
 * Callers:
 *     sub_14002BFEC @ 0x14002BFEC (sub_14002BFEC.c)
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_14002C178(__int128 *a1, _OWORD *a2, __int64 a3, int *a4)
{
  __int128 v8; // xmm0
  int v9; // edi
  int v10; // esi
  int v11; // eax
  _BYTE v13[48]; // [rsp+20h] [rbp-58h] BYREF
  PVOID Buffer; // [rsp+80h] [rbp+8h] BYREF

  memset(&v13[2], 0, 0x2EuLL);
  v8 = *a1;
  Buffer = 0LL;
  v9 = 0;
  *(_OWORD *)v13 = v8;
  v10 = 1;
  if ( a2 )
    *(_OWORD *)&v13[16] = *a2;
  *(_QWORD *)&v13[32] = a3;
  v11 = LsaLookupManageSidNameMapping(0LL, v13, &Buffer);
  if ( v11 < 0 )
    v9 = v11 | 0x10000000;
  if ( Buffer )
  {
    v10 = *(_DWORD *)Buffer;
    if ( v9 < 0 && (unsigned int)(v10 - 2) <= 1 )
      v9 = 0;
    LsaLookupFreeMemory(Buffer);
  }
  *a4 = v10;
  return (unsigned int)v9;
}
