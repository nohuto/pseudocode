/*
 * XREFs of NtfsCalcCorruptLogSize @ 0x1C0147FDC
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0148AA4 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCalcCorruptLogSize(__int64 a1, char a2)
{
  unsigned __int64 v3; // r8
  int v4; // ecx

  v3 = *(_QWORD *)(a1 + 288) * *(unsigned int *)(a1 + 348);
  if ( v3 >= 0x4000000 && ((*(_DWORD *)(a1 + 24) & 0x10000) != 0 || v3 >= 0x6FC23AC00LL) )
  {
    if ( a2 )
    {
      if ( v3 < 0x3B9ACA00 )
      {
        v4 = 0x40000;
      }
      else if ( v3 <= 0x174876E800LL )
      {
        v4 = 0x100000;
      }
      else if ( v3 >= 0xE8D4A51000LL )
      {
        v4 = 10485760;
      }
      else
      {
        v4 = (v3 / 0x174876E800LL + 1) << 20;
      }
    }
    else if ( v3 < 0x3B9ACA00 )
    {
      v4 = 0x200000;
    }
    else if ( v3 <= 0x174876E800LL )
    {
      v4 = 0x800000;
    }
    else if ( v3 >= 0xE8D4A51000LL )
    {
      v4 = 83886080;
    }
    else
    {
      v4 = (v3 / 0x174876E800LL + 1) << 23;
    }
  }
  else
  {
    v4 = 0;
  }
  return *(_DWORD *)(a1 + 476) & (unsigned int)(v4 + *(_DWORD *)(a1 + 472));
}
