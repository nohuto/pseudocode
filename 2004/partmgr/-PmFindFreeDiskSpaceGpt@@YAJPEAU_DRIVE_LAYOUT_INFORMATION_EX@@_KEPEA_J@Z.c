/*
 * XREFs of ?PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z @ 0x1C000ECE4
 * Callers:
 *     PmStitchPartition @ 0x1C000F990 (PmStitchPartition.c)
 * Callees:
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C0001F20 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 */

__int64 __fastcall PmFindFreeDiskSpaceGpt(
        struct _DRIVE_LAYOUT_INFORMATION_EX *a1,
        unsigned __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4)
{
  DWORD PartitionCount; // r12d
  unsigned int v5; // r11d
  char v6; // r13
  LARGE_INTEGER StartingUsableOffset; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rsi
  LARGE_INTEGER v11; // rdi
  unsigned int v12; // ebp
  LARGE_INTEGER *p_PartitionLength; // r14
  LARGE_INTEGER v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rsi
  unsigned __int64 v19; // [rsp+70h] [rbp+8h]
  unsigned __int64 v20; // [rsp+78h] [rbp+10h]
  __int64 *v21; // [rsp+88h] [rbp+20h]

  v21 = (__int64 *)a4;
  v20 = a2;
  PartitionCount = a1->PartitionCount;
  v5 = 0;
  v6 = 0;
  a4->QuadPart = 0LL;
  if ( PartitionCount == a1->Gpt.MaxPartitionCount )
    return (unsigned int)-1073741697;
  StartingUsableOffset = a1->Gpt.StartingUsableOffset;
  v8 = -1LL;
  v9 = 0LL;
  v10 = StartingUsableOffset.QuadPart + a1->Gpt.UsableLength.QuadPart;
  v19 = 0LL;
  v11 = StartingUsableOffset;
  v12 = 0;
  if ( PartitionCount )
  {
    p_PartitionLength = &a1->PartitionEntry[0].PartitionLength;
    do
    {
      if ( !PmIsEntryUnused(a1, v12, 0) )
      {
        v14 = p_PartitionLength[-1];
        if ( v14.QuadPart > (unsigned __int64)v11.QuadPart )
        {
          v15 = v14.QuadPart - v11.QuadPart;
          if ( v14.QuadPart - v11.QuadPart >= v20 )
          {
            v16 = v14.QuadPart - v11.QuadPart;
            v6 = 1;
            if ( v15 >= v8 )
            {
              v11 = StartingUsableOffset;
              v16 = v8;
            }
            StartingUsableOffset = v11;
            v8 = v16;
            if ( v15 > v19 )
              v19 = v15;
          }
        }
        v11.QuadPart = v14.QuadPart + p_PartitionLength->QuadPart;
      }
      ++v12;
      p_PartitionLength += 18;
    }
    while ( v12 < PartitionCount );
    a4 = (LARGE_INTEGER *)v21;
    a2 = v20;
    v9 = v19;
  }
  if ( v10 > v11.QuadPart )
  {
    v17 = v10 - v11.QuadPart;
    if ( v17 >= a2 )
    {
      v6 = 1;
      if ( v17 >= v8 )
        v11 = StartingUsableOffset;
      StartingUsableOffset = v11;
      if ( v17 <= v9 )
        goto LABEL_21;
    }
  }
  if ( !v6 )
    return (unsigned int)-1073741697;
  else
LABEL_21:
    *a4 = StartingUsableOffset;
  return v5;
}
