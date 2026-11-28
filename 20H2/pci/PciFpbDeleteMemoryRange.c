/*
 * XREFs of PciFpbDeleteMemoryRange @ 0x1C0065FB8
 * Callers:
 *     PciFpbResourceDescriptorSetRange @ 0x1C00653AC (PciFpbResourceDescriptorSetRange.c)
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x1C00202E4 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x1C002038C (PciFpbGetNextMemoryRange.c)
 *     PciFpbpAllocateMemoryRange @ 0x1C0066284 (PciFpbpAllocateMemoryRange.c)
 *     PciFpbpCleanUpMemoryRange @ 0x1C0066340 (PciFpbpCleanUpMemoryRange.c)
 */

__int64 __fastcall PciFpbDeleteMemoryRange(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int MemoryRange; // ebp
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  bool v9; // cf
  bool v10; // zf
  __int64 *v11; // rbx
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0LL;
  MemoryRange = 0;
  PciFpbGetFirstMemoryRange(a1, &v13);
  while ( 1 )
  {
    v11 = (__int64 *)v13;
    if ( !v13 )
      break;
    v7 = *(_QWORD *)(v13 + 24);
    v8 = *(_QWORD *)(v13 + 32);
    v9 = v6 < v7;
    if ( v6 > v7 )
    {
      if ( v8 < v6 )
        goto LABEL_15;
      v9 = v6 < v7;
    }
    if ( !v9 || a3 >= v7 )
    {
      if ( a3 < v8 && v6 > v7 )
      {
        MemoryRange = PciFpbpAllocateMemoryRange(a1, v13, v7, v6 - 1);
        if ( MemoryRange >= 0 )
          v11[3] = a3 + 1;
        break;
      }
      if ( v6 > v7 )
      {
        v10 = a3 == v8;
        if ( a3 < v8 )
        {
LABEL_20:
          *(_QWORD *)(v13 + 24) = a3 + 1;
          break;
        }
        *(_QWORD *)(v13 + 32) = v6 - 1;
      }
      else
      {
        v10 = a3 == v8;
        if ( a3 < v8 )
          goto LABEL_20;
        *(_BYTE *)(v13 + 16) = 0;
      }
      if ( v10 )
        break;
    }
LABEL_15:
    PciFpbGetNextMemoryRange((__int64)a1, v11, &v13, 0);
  }
  PciFpbpCleanUpMemoryRange(a1);
  return (unsigned int)MemoryRange;
}
