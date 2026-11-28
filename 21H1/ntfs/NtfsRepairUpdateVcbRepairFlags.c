/*
 * XREFs of NtfsRepairUpdateVcbRepairFlags @ 0x1C003252C
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairUpdateVcbRepairFlags(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  char v7; // si
  KIRQL v8; // r11
  int *v9; // r10
  int v10; // edx
  int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // r9d
  int v15; // edx
  unsigned int v16; // eax

  v3 = *(_QWORD *)(a1 + 96);
  v5 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5584));
  if ( (v5 & 0x10) != 0 )
  {
    v5 &= ~1u;
    if ( (a2 & 0x40) != 0 || (dword_1C0096350 & 0x10000) == 0 )
    {
      v9 = (int *)(v3 + 5612);
      v7 = 1;
      *(_DWORD *)(v3 + 5612) &= ~0x200u;
      v5 &= ~0x10u;
    }
    else
    {
      v9 = (int *)(v3 + 5612);
      *(_DWORD *)(v3 + 5612) |= 0x200u;
    }
  }
  else
  {
    v9 = (int *)(v3 + 5612);
    *(_DWORD *)(v3 + 5612) &= ~0x200u;
  }
  v10 = *v9;
  if ( (v5 & 1) != 0 )
  {
    v11 = v10 | 2;
    *v9 = v11;
    if ( (v5 & 4) != 0 )
    {
      v15 = v11 | 0x20;
      *v9 = v15;
      v16 = v15 & 0xFFFFFEFF;
      v12 = v15 | 0x100;
      if ( (v5 & 8) == 0 )
        v12 = v16;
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
  v13 = *v9 | 8;
  if ( (v5 & 2) == 0 )
    v13 = *v9 & 0xFFFFFFF7;
  *v9 = v13;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5584), v8);
  if ( v7 )
    *(_DWORD *)(a3 + 4) = v5;
  return v7;
}
