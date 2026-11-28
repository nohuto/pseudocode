/*
 * XREFs of PciGetMessagePolicy @ 0x1C0038544
 * Callers:
 *     PciPopulateMsiRequirements @ 0x1C003842C (PciPopulateMsiRequirements.c)
 * Callees:
 *     PciGetMessageRangeElements @ 0x1C0038650 (PciGetMessageRangeElements.c)
 *     PciGetMessageDevicePolicy @ 0x1C0038820 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageAffinityMask @ 0x1C005D454 (PciGetMessageAffinityMask.c)
 */

__int64 __fastcall PciGetMessagePolicy(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        _BYTE *a5,
        _WORD *a6,
        _DWORD *a7,
        __int16 *a8,
        _QWORD *a9)
{
  _BYTE *v9; // rdi
  char *v14; // r8
  char *v15; // rax
  int *v16; // rdx
  __int64 result; // rax
  int v18; // r8d
  int v19; // edx
  _WORD *v20; // rax
  _DWORD *v21; // rcx
  __int16 v22; // cx
  int v23; // r9d
  int v24; // edx
  _QWORD *v25; // rax
  __int64 v26; // [rsp+30h] [rbp-40h]
  __int64 v27; // [rsp+38h] [rbp-38h]
  int v28; // [rsp+40h] [rbp-30h] BYREF
  int v29; // [rsp+44h] [rbp-2Ch] BYREF
  int v30; // [rsp+48h] [rbp-28h] BYREF
  int v31; // [rsp+4Ch] [rbp-24h] BYREF
  int v32; // [rsp+50h] [rbp-20h] BYREF
  char v33; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v34[2]; // [rsp+60h] [rbp-10h] BYREF

  v9 = a5;
  *a5 = 0;
  if ( (int)PciGetMessageRangeElements(
              a1,
              a3,
              (unsigned int)&v29,
              (unsigned int)&a5,
              (__int64)&v31,
              (__int64)&v32,
              (__int64)&v30,
              (__int64)v34) >= 0 )
  {
    v15 = &v33;
    v14 = &v33;
    v16 = (int *)&v33;
  }
  else
  {
    v31 = 0;
    v32 = a2 - 1;
    v14 = (char *)&a5;
    v15 = (char *)v34;
    v30 = 1;
    v16 = &v29;
  }
  result = PciGetMessageDevicePolicy(a1, (_DWORD)v16, (_DWORD)v14, (unsigned int)&v28, (__int64)v15);
  if ( (int)result >= 0 )
  {
    v19 = v29;
    v20 = a6;
    *v9 = 1;
    if ( v19 == 5 )
    {
      v23 = v30;
      v24 = v31;
      *v20 = 4;
      *a7 = (_DWORD)a5;
      v25 = a9;
      v27 = (__int64)a9;
      v26 = (__int64)a8;
      *a8 = 0;
      *v25 = 0LL;
      return PciGetMessageAffinityMask(a3, v24, v18, v23, v28, a4, v26, v27);
    }
    else
    {
      v21 = a7;
      *v20 = v19;
      *v21 = (_DWORD)a5;
      *a9 = v34[0];
      if ( !v28 || v19 == 4 )
        v22 = 0;
      else
        v22 = -1;
      *a8 = v22;
      return 0LL;
    }
  }
  return result;
}
