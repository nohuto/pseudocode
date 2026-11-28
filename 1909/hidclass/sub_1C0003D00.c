/*
 * XREFs of sub_1C0003D00 @ 0x1C0003D00
 * Callers:
 *     sub_1C0003CE0 @ 0x1C0003CE0 (sub_1C0003CE0.c)
 * Callees:
 *     sub_1C0003F48 @ 0x1C0003F48 (sub_1C0003F48.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C000D740 @ 0x1C000D740 (sub_1C000D740.c)
 *     sub_1C000F190 @ 0x1C000F190 (sub_1C000F190.c)
 */

__int64 __fastcall sub_1C0003D00(__int64 a1)
{
  KIRQL v2; // al
  int v3; // r8d
  int v4; // r9d
  __int64 v5; // rbx
  __int64 v6; // rbp
  KIRQL v7; // r12
  signed __int32 v8; // r14d
  PVOID v9; // rdx
  bool v10; // zf
  int v11; // edx
  unsigned int v12; // esi
  __int64 v13; // rdx
  unsigned int *v14; // rcx
  unsigned int v15; // ecx
  __int64 result; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // ecx
  char v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h]

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 416));
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 400);
  v7 = v2;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 512), 0, 0);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v9 = *(PVOID *)(a1 + 200);
    if ( !v9 || (v10 = v9 == MmBadPointer, v11 = 1, v10) )
      v11 = 0;
    sub_1C0003F48(*(_QWORD *)(a1 + 600), v11, v3, v4);
  }
  if ( v6 == a1 + 400 && (!*(_BYTE *)(a1 + 517) || v8) )
    v12 = 2001;
  else
    v12 = 2017;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 416), v7);
  if ( v12 == 2001 )
  {
    v14 = *(unsigned int **)(a1 + 200);
    if ( !v14 || v14 == MmBadPointer || (v15 = *v14) == 0 )
    {
LABEL_17:
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v13) = 4;
        sub_1C000C1A0(*(_QWORD *)(a1 + 600), v13, 9, 23, (__int64)&unk_1C001E168, *(_QWORD *)a1);
      }
      result = 2001LL;
LABEL_20:
      *(_DWORD *)(a1 + 1776) = 4;
      return result;
    }
    while ( 1 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v5);
      if ( *(_BYTE *)(v13 + 290) == 1 )
        break;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v15 )
        goto LABEL_17;
    }
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v17 = *(_QWORD *)(v13 + 96);
      v22 = *(_QWORD *)(v13 + 80);
      v18 = *(_DWORD *)(v13 + 40);
      LOBYTE(v13) = 4;
      sub_1C000D740(*(_QWORD *)(a1 + 600), v13, 9, 21, (__int64)&unk_1C001E168, *(_QWORD *)(v17 + 32), v18, v22);
    }
    v12 = 2017;
  }
  v19 = *(int *)(a1 + 288);
  v20 = *(_DWORD *)(a1 + 4 * v19 + 240);
  *(_DWORD *)(a1 + 1776) = v20;
  if ( !v20 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v21 = v19;
      LOBYTE(v19) = 2;
      sub_1C000F190(*(_QWORD *)(a1 + 600), v19, 9, 22, (__int64)&unk_1C001E168, *(_QWORD *)a1, v21);
    }
    result = 2001LL;
    goto LABEL_20;
  }
  return v12;
}
