/*
 * XREFs of PciGetMessagePolicy @ 0x1C004C1AC
 * Callers:
 *     PciPopulateMsiRequirements @ 0x1C004BEA8 (PciPopulateMsiRequirements.c)
 * Callees:
 *     PciGetMessageRangeElements @ 0x1C004A4E4 (PciGetMessageRangeElements.c)
 *     PciGetMessageDevicePolicy @ 0x1C004BFC0 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageAffinityMask @ 0x1C0067884 (PciGetMessageAffinityMask.c)
 */

__int64 __fastcall PciGetMessagePolicy(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        _BYTE *a5,
        _WORD *a6,
        _DWORD *a7,
        __int16 *a8,
        _QWORD *a9)
{
  __int64 *v13; // r8
  __int64 *v14; // rax
  __int64 *v15; // rdx
  __int64 result; // rax
  int v17; // r8d
  int v18; // edx
  __int16 v19; // cx
  int v20; // r9d
  unsigned int v21; // edx
  int v22; // [rsp+40h] [rbp-30h] BYREF
  int v23; // [rsp+44h] [rbp-2Ch] BYREF
  int v24; // [rsp+48h] [rbp-28h] BYREF
  int v25; // [rsp+4Ch] [rbp-24h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v28; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-10h] BYREF

  v29[0] = 0LL;
  v24 = 0;
  v22 = 0;
  v27 = 0;
  v23 = 0;
  v25 = 0;
  v26 = 0;
  v28 = 0LL;
  *a5 = 0;
  if ( (int)PciGetMessageRangeElements(a1, a3, &v24, &v22, &v26, &v27, (__int64)&v25, v29) >= 0 )
  {
    v14 = &v28;
    v13 = &v28;
    v15 = &v28;
  }
  else
  {
    v26 = 0;
    v27 = a2 - 1;
    v13 = (__int64 *)&v22;
    v14 = v29;
    v25 = 1;
    v15 = (__int64 *)&v24;
  }
  result = PciGetMessageDevicePolicy(a1, v15, v13, &v23, v14);
  if ( (int)result >= 0 )
  {
    v18 = v24;
    *a5 = 1;
    if ( v18 == 5 )
    {
      v20 = v25;
      v21 = v26;
      *a6 = 4;
      *a7 = v22;
      *a8 = 0;
      *a9 = 0LL;
      return PciGetMessageAffinityMask(a3, v21, v17, v20, v23, a4, (__int64)a8, (__int64)a9);
    }
    else
    {
      *a6 = v18;
      *a7 = v22;
      *a9 = v29[0];
      if ( !v23 || v18 == 4 )
        v19 = 0;
      else
        v19 = -1;
      *a8 = v19;
      return 0LL;
    }
  }
  return result;
}
