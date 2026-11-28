/*
 * XREFs of NtfsRepairUpdateVcbRepairFlags @ 0x1C002C4D4
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairUpdateVcbRepairFlags(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  char v7; // si
  KIRQL v8; // r8
  int *v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  int v16; // eax

  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5216));
  if ( (v5 & 0x10) != 0 )
  {
    v5 &= ~1u;
    if ( (a2 & 0x40) != 0 || (dword_1C0087210 & 0x10000) == 0 )
    {
      v9 = (int *)(v3 + 5244);
      v7 = 1;
      *(_DWORD *)(v3 + 5244) &= ~0x200u;
      v5 &= ~0x10u;
    }
    else
    {
      v9 = (int *)(v3 + 5244);
      *(_DWORD *)(v3 + 5244) |= 0x200u;
    }
  }
  else
  {
    v9 = (int *)(v3 + 5244);
    *(_DWORD *)(v3 + 5244) &= ~0x200u;
  }
  v10 = *v9;
  if ( (v5 & 1) != 0 )
  {
    v11 = v10 | 2;
    *v9 = v11;
    if ( (v5 & 4) != 0 )
    {
      v16 = v11 | 0x20;
      *v9 = v16;
      if ( (v5 & 8) != 0 )
        v12 = v16 | 0x100;
      else
        v12 = v16 & 0xFFFFFEFF;
    }
    else
    {
      v12 = v11 & 0xFFFFFEDF;
    }
  }
  else
  {
    v12 = v10 & 0xFFFFFEDD;
  }
  *v9 = v12;
  v13 = *v9;
  if ( (v5 & 2) != 0 )
    v14 = v13 | 8;
  else
    v14 = v13 & 0xFFFFFFF7;
  *v9 = v14;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5216), v8);
  if ( v7 )
    *(_DWORD *)(a3 + 4) = v5;
  return v7;
}
